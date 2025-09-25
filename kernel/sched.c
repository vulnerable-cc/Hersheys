#include "types.h"
#include "kernel.h"

int current_task = 0;
int task_count = 0;

void yield() {
    // round robin scheduler placeholder
    // save current task context (would normally save registers)
    task_t *current = &tasks[current_task];

    // just switch to next task
    current_task = (current_task + 1) % task_count;

    // restore next task context (would load registers)
}

void init_scheduler() {
    current_task = 0;
    task_count = 0;
}

// Dummy function to add tasks for testing
void add_task(int id) {
    if (task_count < MAX_TASKS) {
        tasks[task_count].id = id;
        task_count++;
    }
}
