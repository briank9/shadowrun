// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Tells whether an object still exists and has a certain mark.
// NAME: Handle_HasFlag_007c4c90
struct Obj {
    char pad_0[0x1b8];
    unsigned char flag;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Ctx {
    char pad_0[0x2e0];
    unsigned h;
    int Pred();
};

// FUNCTION: 007c4c90
int Ctx::Pred() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && o->flag != 0) return 1;
    return 0;
}
