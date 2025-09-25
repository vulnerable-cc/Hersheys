#include "types.h"
#include "kernel.h"

task_t tasks[MAX_TASKS];

// Kernel entry point
void kernel_main() {
    // Infinite loop to keep the kernel running
    while (1) {
        __asm__ volatile ("hlt");
    }
}
