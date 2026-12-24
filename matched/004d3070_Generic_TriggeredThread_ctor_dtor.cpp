// STATUS: MATCH
// DOES: [Rendering] Creates the thread that draws the picture.
// NAME: Adept::RenderThread::RenderThread
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
namespace Generic {
struct Thread {
    char pad[0x18];
    virtual void run();
    Thread(const char*);
};
struct TriggeredThread : Thread {
    void* event;
    virtual void run();
    TriggeredThread(const char* name) : Thread(name) {
        event = CreateEventA(0, 0, 0, 0);
    }
};
}
namespace Adept {
struct RenderThread : Generic::TriggeredThread {
    void* ready;
    void* done;
    volatile bool active, pending;
    int count;
    virtual void run();
    RenderThread();
};

// FUNCTION: 004d3070
RenderThread::RenderThread() : TriggeredThread("Render") {
    done = CreateEventA(0, 0, 0, 0);
    ready = CreateEventA(0, 0, 0, 0);
    active = false;
    pending = false;
    count = 0;
}
}
