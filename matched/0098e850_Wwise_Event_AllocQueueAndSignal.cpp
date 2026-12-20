// STATUS: 21.7% _ReadWriteBarrier before r->p1 = p1 lifts from 18.5% (151/157B)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098e850

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Arr9 {
    int v[9];
};

struct Arr4 {
    int a, b, c, d;
};

struct AllocBuf {
    void* ptr;
    int size;
    void WaitAlloc(int sz);
};

struct QueueMgr {
    char pad[0xc];
    void* hEvent;
    char pad1[0x54];
    int m_queue;
};
struct QueueObj {
    void Advance(void* p, int sz);
};
extern QueueMgr* g_queueMgr;
extern int g_seq;

struct EvtRec {
    int type;      // 0x00
    int seq;       // 0x04
    int p1;        // 0x08
    int p2;        // 0x0c
    int p7;        // 0x10
    Arr9 arr;      // 0x14
    Arr4 sub;      // 0x38
    int s44;       // 0x48
    int s48;       // 0x4c
};

void Event_AllocQueueAndSignal(int p1, int p2, int p3, int p4, int p5, int p6, int p7, Arr9 a, int s44, int s48) {
    AllocBuf ab;
    ab.WaitAlloc(0x50);
    EvtRec* r = (EvtRec*)ab.ptr;
    if (r) {
        r->type = 1;
        r->seq = g_seq;
        r->p7 = p7;
        r->p2 = p2;
        Arr4* s = &r->sub;
        s->a = p3;
        s->b = p4;
        s->c = p5;
        s->d = p6;
        _ReadWriteBarrier();
        r->p1 = p1;
        r->arr = a;
        r->s44 = s44;
        r->s48 = s48;
        QueueMgr* mgr = g_queueMgr;
        ((QueueObj*)&mgr->m_queue)->Advance(r, ab.size);
        SetEvent(mgr->hEvent);
    }
}
