// STATUS: MATCH
// DOES: [Effects] Main loop of the decal thread: waits for work and makes the waiting decals.
// NAME: Adept::DecalThread::Run
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
namespace Adept {
struct Worker { void process(void*); };
struct DecalThread {
    char pad[0x14];
    volatile int stop;
    int data;
    void* event;
    int counter;
    void* pending;
    Worker* worker;
    int vf01();
};

// FUNCTION: 004da0b0
int DecalThread::vf01() {
    Worker* w = worker;
    while (!stop) {
        if (++counter == 6)
            counter = 0;
        void* ev = event;
        if (WaitForSingleObject(ev, 33) != 0x102) {
            if (stop) break;
            if (pending) w->process(pending);
        }
    }
    return 0;
}
}
