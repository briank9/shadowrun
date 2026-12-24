// STATUS: MATCH (_ReadWriteBarrier after Resolve joins null path before SetTarget store)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Animation] Creates a transition between two body animations that knows its character (slot 11).
// NAME: sr::srBipedAnimStateEngine::CreateTransition
#include <intrin.h>
struct Obj {
    void* vptr;
    int id;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct AnimState {
    char pad_0[0x20];
    int ownerId;
    char pad_24[0xac - 0x24];
    int targetId;
    void Init(int a, int b);
    void SetTarget(Obj* p) { if (p) targetId = p->id; else targetId = 0; }
    void SetOwner(Obj* p) { if (p) ownerId = p->id; else ownerId = 0; }
};
namespace sr {
struct srBipedAnimStateEngine : Obj {
    char pad_8[0x78 - 8];
    unsigned hTarget;
    AnimState* CreateState();
    AnimState* vf11(int a, int b);
};
// FUNCTION: 008c6240
AnimState* srBipedAnimStateEngine::vf11(int a, int b)
{
    AnimState* s = CreateState();
    s->Init(a, b);
    const unsigned& h = hTarget;
    Obj* target = Resolve(&g_HandleTable[h & 0xffff], h);
    _ReadWriteBarrier();
    s->SetTarget(target);
    s->SetOwner(this);
    return s;
}
}
