#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "foundation/types.h"

#define NUM_PARTICLES 100000

/* Array of Structs (AoS): Common OOP layout, but inefficient for CPU vectorization */
typedef struct ParticleAoS {
    float x, y, z;
    float vx, vy, vz;
    u32 id;
    u32 color;
} ParticleAoS;

/* Struct of Arrays (SoA): Data-Oriented Design layout for SIMD & cache locality */
typedef struct ParticleSoA {
    float x[NUM_PARTICLES];
    float y[NUM_PARTICLES];
    float z[NUM_PARTICLES];
    float vx[NUM_PARTICLES];
    float vy[NUM_PARTICLES];
    float vz[NUM_PARTICLES];
} ParticleSoA;

int main(void) {
    printf("=== Struct Experiment 07: Array of Structs (AoS) vs Struct of Arrays (SoA) ===\n");

    ParticleAoS *aos = (ParticleAoS *)calloc(NUM_PARTICLES, sizeof(ParticleAoS));
    ParticleSoA *soa = (ParticleSoA *)calloc(1, sizeof(ParticleSoA));
    if (!aos || !soa) return 1;

    printf("AoS Total Memory: %zu KB (Each particle 32 bytes)\n",
           (NUM_PARTICLES * sizeof(ParticleAoS)) / 1024);
    printf("SoA Total Memory: %zu KB (Flat continuous float arrays)\n",
           sizeof(ParticleSoA) / 1024);

    /* AoS Position Update: Loads 32 bytes per particle into L1 cache, but only uses 12 bytes (x,y,z) */
    clock_t start_aos = clock();
    for (usize i = 0; i < NUM_PARTICLES; ++i) {
        aos[i].x += aos[i].vx;
        aos[i].y += aos[i].vy;
        aos[i].z += aos[i].vz;
    }
    clock_t end_aos = clock();

    /* SoA Position Update: Loads pure continuous floats into L1 cache, 100% cache line utilization! */
    clock_t start_soa = clock();
    for (usize i = 0; i < NUM_PARTICLES; ++i) {
        soa->x[i] += soa->vx[i];
        soa->y[i] += soa->vy[i];
        soa->z[i] += soa->vz[i];
    }
    clock_t end_soa = clock();

    printf("AoS Position Update Time: %.3f ms\n", (double)(end_aos - start_aos) * 1000.0 / CLOCKS_PER_SEC);
    printf("SoA Position Update Time: %.3f ms (Continuous Cache Streams)\n", (double)(end_soa - start_soa) * 1000.0 / CLOCKS_PER_SEC);

    free(aos);
    free(soa);
    return 0;
}
