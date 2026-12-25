// STATUS: MATCH
// DOES: [Audio] Wwise: puts an order for a sound bank, made of eight values, into the queue of the bank thread.
// store order f4 (!p2), f0, f3, f1, f2, f5, f6, f7 (720-permutation sink)
// FUNCTION: 0x0098b9a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Msg {
    unsigned int f0;
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
    unsigned int f4;
    unsigned int f5;
    unsigned int f6;
    unsigned int f7;
};

struct Queue {
    void RemoveEntriesById(Msg m);
};

extern Queue* g_pQueue;

void Wrap_QueueRemoveById(
    unsigned int p1,
    bool p2,
    unsigned int p3,
    unsigned int p4,
    unsigned int p5,
    unsigned int p6,
    unsigned int p7,
    unsigned int p8)
{
    Msg m;
    m.f4 = !p2;
    m.f0 = p1;
    m.f3 = p5;
    m.f1 = p3;
    m.f2 = p4;
    m.f5 = p6;
    m.f6 = p7;
    m.f7 = p8;
    g_pQueue->RemoveEntriesById(m);
}
