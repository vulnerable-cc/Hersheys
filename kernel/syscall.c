#include "syscall.h"
#include "sched.h"  // for yield()

void syscall_handler(int id) {
    switch (id) {
        case SYSCALL_YIELD:
            yield();
            break;
        case SYSCALL_PRINT:
            break;
        case SYSCALL_EXIT:
            break;
        default:
            break;
    }
}

// stub decl
void syscall_print(const char *str) {
    // implement printing
}

void syscall_exit() {
    // implement exit
}
