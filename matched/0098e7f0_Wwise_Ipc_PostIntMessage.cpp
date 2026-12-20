// STATUS: 30.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Queue {
    void Advance(int* buf, int cookie);
};
struct Mgr {
    char pad0[0xc];
    void* hEvent;
    char pad10[0x54];
    Queue queue;
};
extern int g_seq;
extern Mgr* g_mgr;
struct Alloc {
    int* ptr;
    int cookie;
    Alloc(int size);
};

// FUNCTION: 0098e7f0
void Ipc_PostIntMessage(int p1, int p2) {
    Alloc a(0xf8);
    if (a.ptr != 0) {
        Mgr* m = g_mgr;
        a.ptr[0] = 0x40000000;
        a.ptr[1] = g_seq;
        a.ptr[2] = p1;
        a.ptr[3] = p2;
        m->queue.Advance(a.ptr, a.cookie);
        SetEvent(m->hEvent);
    }
}
