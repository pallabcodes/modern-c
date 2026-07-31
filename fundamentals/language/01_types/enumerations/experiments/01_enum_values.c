#include <stdio.h>

typedef enum State {
    STATE_IDLE = 0,
    STATE_RUNNING = 1,
    STATE_FAILED = 99
} State;

int main(void) {
    printf("=== Types Lab 06: Enumerations (enum) ===\n");

    State s = STATE_RUNNING;
    printf("State value: %d (sizeof(State) = %zu bytes)\n", s, sizeof(State));

    return 0;
}
