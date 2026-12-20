// FUNCTION: 0098e790
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Slot {
    int* ptr;
    unsigned int size;
    void WaitAlloc(unsigned int sz);
};
struct SubQ {
    void Advance(int* p, unsigned int sz);
};
struct Mgr {
    char pad0[0xc];
    void* evt;
    char pad10[0x54];
    SubQ m_queue;
};
extern int g_seq;
extern Mgr* g_mgr;
void Cmd_QueueAndSignal(int arg) {
    Slot s;
    s.WaitAlloc(0xf8);
    int* p = s.ptr;
    if (p != 0) {
        p[0] = 0x80000000;
        p[1] = g_seq;
        unsigned int sz = s.size;
        p[2] = arg;
        Mgr* m = g_mgr;
        m->m_queue.Advance(p, sz);
        SetEvent(m->evt);
    }
}
