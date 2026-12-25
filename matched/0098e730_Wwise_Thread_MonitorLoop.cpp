// STATUS: MATCH (cl 13.10 /O2 /Gy + volatile int f68)
// DOES: [Audio] Wwise: thread of the monitor: waits for new messages and hands them on until it is told to stop.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long, void* const*, int, unsigned long);
struct Monitor {
    char pad0[0xc];
    void* hWork;
    void* hStop;
    char pad14[0x50];
    int f64;
    volatile int f68;
    bool Flush();
};

// FUNCTION: 0098e730
void __stdcall Thread_MonitorLoop(Monitor* m) {
    void* handles[2];
    handles[0] = m->hStop;
    handles[1] = m->hWork;
    unsigned long r;
    do {
        r = WaitForMultipleObjects(2, handles, 0, 0xffffffff);
        if (r == 1) {
            if (m->f64 != m->f68) {
                while (m->Flush()) {}
            }
        }
    } while (r != 0);
}
