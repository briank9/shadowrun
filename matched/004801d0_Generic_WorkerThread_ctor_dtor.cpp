// STATUS: MATCH
// NAME: Generic::WorkerThread::WorkerThread
// DOES: [Core] Creates a worker thread that belongs to a job list.
struct Thread {
    virtual void Run();
    int pad_4[6];
    Thread(int a);
};
namespace Generic {
struct WorkerThread : public Thread {
    virtual void Run();
    int field_1c;
    void* field_20;
    WorkerThread(int a, void* b);
};
}
// FUNCTION: 004801d0
Generic::WorkerThread::WorkerThread(int a, void* b) : Thread(a) {
    field_20 = b;
    field_1c = 0;
}
