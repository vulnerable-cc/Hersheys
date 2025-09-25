#ifndef TYPES_H
#define TYPES_H

typedef unsigned char      u8;
typedef unsigned int       u32;
typedef unsigned long long u64;

typedef struct {
    u64 rsp;
    u64 rip;
    int id;
} task_t;

#endif
