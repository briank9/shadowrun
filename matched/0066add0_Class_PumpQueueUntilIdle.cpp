// STATUS: MATCH
// DOES: [Network] Reads the arrived pieces of a packet and lets every complete message do its work.
// NAME: Netlib::MessagePipe::Receive
struct Task {
    virtual void v0();
    virtual void v1();
    virtual void run();
    virtual void release();
};
struct Queue { void update(int, int, int); };
struct Context { char pad[0x174]; int busy; };
struct Manager {
    char pad[0x4068];
    Queue queue;
    char pad2[0x8078 - 0x4069];
    Context* context;
    Task* next();
    void pump(int, int, int);
};

// FUNCTION: 0066add0
void Manager::pump(int a, int b, int c) {
    queue.update(a, b, c);
    while (!context->busy) {
        Task* task = next();
        if (!task) break;
        task->run();
        task->release();
    }
}
