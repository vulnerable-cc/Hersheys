#ifndef IPC_H
#define IPC_H

#include "types.h"

void ipc_send(int task_id, void* msg);
void* ipc_recv(int task_id);

#endif
