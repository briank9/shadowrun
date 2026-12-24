// STATUS: MATCH
// DOES: [Core] Work of a worker thread: does the jobs of its queue until it is told to end.
// NAME: Generic::WorkerThread::Run
#include <windows.h>

namespace Generic {
struct Worker {
    HANDLE event;
    void Run(int);
};
struct WorkerThread {
    char reserved[0x14];
    volatile int stop;
    int pad, cycle;
    Worker* worker;
    int WorkerLoop();
};

// FUNCTION: 004804a0
int WorkerThread::WorkerLoop() {
    Worker* current = worker;
    while (!stop) {
        if (++cycle == 6)
            cycle = 0;
        HANDLE event = current->event;
        if (WaitForSingleObject(event, 33) != WAIT_TIMEOUT) {
            if (stop)
                break;
            current->Run(1);
        }
    }
    return 0;
}
}
