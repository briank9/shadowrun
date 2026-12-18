// STATUS: 91.5% (instruction scheduling around g_mgr)
// Wwise::Cmd_QueueAndSignal
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

struct AllocRes {
    int* ptr;
    int size;
    void Alloc(int n);
};

struct Queue {
    void Advance(void* p, int sz);
};

struct Mgr {
    int pad0[3];
    void* hEvent;
    int pad1[21];
    Queue queue;
};

extern int g_seq;
extern Mgr* g_mgr;

// FUNCTION: 0098e790
void __cdecl Cmd_QueueAndSignal(int a1) {
    AllocRes r;
    r.Alloc(0xf8);
    int* p = r.ptr;
    if (p) {
        p[0] = 0x80000000;
        p[1] = g_seq;
        p[2] = a1;
        Mgr* m = g_mgr;
        m->queue.Advance(p, r.size);
        SetEvent(m->hEvent);
    }
}
