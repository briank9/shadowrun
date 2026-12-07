// STATUS: 59.6% only the resolved-null path differs: original joins (jmp; xor eax,eax; cmp eax,edx) before the if/else store, ours threads the null path straight to the else store
struct Obj {
    void* vptr;
    int id;          // +0x4
};
__forceinline int IdOf(Obj* p) { return p ? p->id : 0; }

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
    int ownerId;     // +0x20
    char pad_24[0xac - 0x24];
    int targetId;    // +0xac
    void Init(int a, int b);   // 0x4a6d00
    void SetTarget(Obj* p) { if (p) targetId = p->id; else targetId = 0; }
    void SetOwner(Obj* p) { if (p) ownerId = p->id; else ownerId = 0; }
};

namespace sr {
struct srBipedAnimStateEngine : Obj {
    char pad_8[0x78 - 8];
    unsigned hTarget;   // +0x78
    AnimState* CreateState();   // 0x8c57c0
    AnimState* vf11(int a, int b);
};

// FUNCTION: 008c6240
AnimState* srBipedAnimStateEngine::vf11(int a, int b)
{
    AnimState* s = CreateState();
    s->Init(a, b);
    const unsigned& h = hTarget;
    s->SetTarget(Resolve(&g_HandleTable[h & 0xffff], h));
    s->SetOwner(this);
    return s;
}
}
