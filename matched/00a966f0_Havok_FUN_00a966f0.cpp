// STATUS: 83.3% 108/108B exact size; only esi/ebp load order of x/y vt[3] differs
// FLAGS: /O2 /Gy
// FUNCTION: 00a966f0
// NAME: Havok_FUN_00a966f0

struct HvOut {
    unsigned char tag;
    unsigned char pad;
    unsigned char z2;
    unsigned char z3;
    int result;
};
struct HvMgr {
    char pad0[0x194];
    unsigned char t1[0x400];
    unsigned char t2[0x400];
};
struct HvA { int* vt; };
struct HvZ { HvMgr* mgr; char pad[0xc]; unsigned char flag; };
struct HvP { HvA* x; HvA* y; HvZ* z; void* w; };
typedef int (__cdecl *HvFn)(void*, void*, void*, void*);

void* Havok_FUN_00a966f0(HvP* p, HvOut* out, void* r) {
    HvA* y = p->y;
    HvZ* z = p->z;
    void* w = p->w;
    int yv = y->vt[3];
    HvA* x = p->x;
    int xv = x->vt[3];
    HvMgr* m = z->mgr;
    unsigned char* base = z->flag ? m->t2 : m->t1;
    unsigned int idx = base[(xv << 5) + yv];
    HvFn f = *(HvFn*)((char*)m + 0x994 + idx * 20);
    int res = f(x, y, z, w);
    out->result = res;
    out->tag = 6;
    out->z2 = 0xff;
    return r;
}
