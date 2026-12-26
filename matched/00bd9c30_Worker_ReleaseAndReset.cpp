// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Puts a job at the end or the start of a queue under the lock and wakes a waiting thread when there is work.
// NAME: hkJobQueue_AddJob
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
struct Queue {
    int pad[4], count;
    void Push(void *);
    void PushBack(void *);
};
struct Data {
    int unused, waiters, field8;
    Queue queues[2];
};
struct Semaphore { void Release(int); };
struct Worker {
    char pad[12];
    char lock[28];
    int a, b;
    char gap[0x40 - 0x30];
    Data *data;
    char pad2[0x80 - 0x44];
    Semaphore semaphore;
    void Lock();
    void Enqueue(void *, int, int);
};

// FUNCTION: 00bd9c30
void Worker::Enqueue(void *item, int mode, int index) {
    Lock();
    __declspec(align(16)) Data *d = data;
    if (!mode) d->queues[index].PushBack(item);
    else d->queues[index].Push(item);
    if (d->waiters && d->queues[1].count + d->queues[0].count) {
        --d->waiters;
        semaphore.Release(1);
    }
    a = -1;
    b = -1;
    LeaveCriticalSection(lock);
}
