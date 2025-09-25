#ifndef SYSCALL_H
#define SYSCALL_H

#include "types.h"

/* ID's */
#define SYSCALL_YIELD   0
#define SYSCALL_PRINT   1
#define SYSCALL_EXIT    2

void syscall_handler(int id);

#endif
