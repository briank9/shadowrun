// STATUS: MATCH
// Register-ABI static (ctx in eax, out on stack, ret 4); static noinline callee in file lets cl reuse eax (preserved) after the call. 0x80 pair via forceinline helper fixes store order.
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the object that paints letters: the kept one of the last time, or a new one; sets it up for an output.
// NAME: Rasterizer_Create
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);

struct IdxRec {
    IdxRec* next;
    IdxRec* prev;
    short f8;
    short fa;
    short* fc;
    int f10;
    int f14;
    int f18;
};

struct Sub {
    int a, b, c, d, e;
};

struct Obj {
    void* ctx;
    short s4, s6, s8, sa;
    int f0c, f10;
    int f14, f18, f1c;
    int f20, f24, f28;
    short f2c;
    IdxRec r1, r2, r3, r4;
    IdxRec* tail;
    int fa4;
    Sub sub;
    int fbc, fc0, fc4, fc8;
};

extern short g_tbl0[];
extern short g_tbl1[];
extern short g_tbl2[];
extern short g_tbl3[];
extern Obj* g_freeObj;

static __declspec(noinline) void __stdcall Obj_InitIndexedRecord(IdxRec* r, short* tbl, short* p1, int p2) {
    r->f8 = (short)p2;
    r->fc = tbl;
    r->f10 = (int)p1 - 4;
    r->fa = 1;
    int v = *tbl;
    r->f18 = 0;
    r->f14 = v * 0x10000 + 0x8000;
}

__forceinline void Sub_Init(Sub* s) {
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->a = 0xe0;
    s->b = 0xe0;
}

struct Pair { int a, b; };
__forceinline void Pair_Set(int* p) { p[0] = 0x80; p[1] = 0x80; }
// FUNCTION: 00bb6f9d
static __declspec(noinline) int __stdcall Obj_AllocAndInit0xCC(void* ctx, Obj** out)
{
    Obj* o = g_freeObj;
    if (o != 0) {
        o->ctx = ctx;
        *out = o;
        g_freeObj = 0;
        return 0;
    }
    o = (Obj*)Mem_AllocWithFloatConst(0xcc);
    *out = o;
    if (o == 0)
        return -8;
    o->ctx = ctx;
    o->fa4 = 0;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = 0;
    Pair_Set(&o->f0c);
    Sub_Init(&o->sub);
    o->s4 = 0;
    o->s6 = 0;
    o->s8 = 0;
    o->sa = 0;
    o->fbc = 0;
    o->fc0 = 0;
    o->fc4 = 0;
    o->fc8 = 0;
    o->r1.prev = 0;
    o->r1.next = &o->r2;
    Obj_InitIndexedRecord(&o->r1, g_tbl0, g_tbl0 + 4, 1);
    o->r2.prev = &o->r1;
    o->r2.next = 0;
    Obj_InitIndexedRecord(&o->r2, g_tbl1, g_tbl1 + 4, 1);
    o->r3.next = &o->r4;
    o->r4.next = 0;
    o->tail = &o->r4;
    o->r3.prev = 0;
    o->r3.fc = g_tbl2;
    o->r4.prev = &o->r3;
    o->r4.fc = g_tbl3;
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f2c = 1;
    return 0;
}

int __stdcall Caller_00bb6f9d(void* ctx, Obj** out) { return Obj_AllocAndInit0xCC(ctx, out); }
