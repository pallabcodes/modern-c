#include <stdio.h>
#include <stdbool.h>
#include "foundation/types.h"

typedef struct Config {
    u32 timeout_ms;
    u32 max_connections;
    bool enable_tls;
    bool verbose_logging;
    const char *server_name;
} Config;

int main(void) {
    printf("=== Struct Experiment 02: Designated & Partial Initializers ===\n");

    /* 1. Designated Initialization (ISO C99/C17 standard) */
    Config cfg1 = {
        .timeout_ms = 5000,
        .enable_tls = true,
        .server_name = "antigravity-engine"
    };

    /* Unspecified fields (max_connections, verbose_logging) are guaranteed 0/false */
    printf("Config 1 (Designated):\n");
    printf("  - timeout_ms:        %u\n", cfg1.timeout_ms);
    printf("  - max_connections:   %u (Guaranteed 0 by standard)\n", cfg1.max_connections);
    printf("  - enable_tls:        %s\n", cfg1.enable_tls ? "true" : "false");
    printf("  - verbose_logging:   %s (Guaranteed false by standard)\n", cfg1.verbose_logging ? "true" : "false");
    printf("  - server_name:       %s\n", cfg1.server_name);

    /* 2. Zero Initialization */
    Config cfg2 = {0};
    printf("\nConfig 2 (Zero Init {0}):\n");
    printf("  - timeout_ms: %u, server_name: %p\n", cfg2.timeout_ms, (void *)cfg2.server_name);

    return 0;
}
