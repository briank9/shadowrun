// STATUS: MATCH
// DOES: [App] Creates the thread that runs the game world.
// NAME: Adept::SimThread::SimThread
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
extern const char threadName[];
struct Thread {
    virtual void Run();
    int pad[6];
    Thread(const char* name) throw();
};
struct TriggeredThread : Thread {
    virtual void Run();
    void* start;
    TriggeredThread() : Thread(threadName) {
        start = CreateEventA(0,0,0,0);
    }
};
struct Worker : TriggeredThread {
    virtual void Run();
    void* done;
    int value;
    Worker(int v);
};
extern Worker* g_worker;
// FUNCTION: 004d9740
Worker::Worker(int v) {
    g_worker = this;
    value = v;
    done = CreateEventA(0,0,0,0);
}
