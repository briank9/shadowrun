// STATUS: 10.2% table-driven Havok dispatch; struct layout and operand order still differ
struct HvOut { unsigned char tag; unsigned char pad; unsigned char z2; unsigned char z3; int result; };
struct HvMgr {
    char pad0[0x194];
    unsigned char t1[0x400];
    unsigned char t2[0x400];
    char pad1[0x994 - 0x194 - 0x800];
};
struct HvA { void* vt; };
struct HvZ { HvMgr* mgr; char pad[0xc]; unsigned char flag; };
struct HvP { HvA* x; HvA* y; HvZ* z; void* w; };
typedef int (__cdecl *HvFn)(void*, void*, void*, void*);

// FUNCTION: 00a966f0
void* Havok_FUN_00a966f0(HvP* p, HvOut* out, void* r) {
    HvZ* z = p->z;
    HvMgr* m = z->mgr;
    unsigned char* base = (unsigned char*)m + (z->flag ? 0x594 : 0x194);
    int yv = ((int*)p->y->vt)[3];
    int xv = ((int*)p->x->vt)[3];
    unsigned idx = base[(xv << 5) + yv];
    HvFn f = *(HvFn*)((char*)m + 0x994 + idx * 20);
    int res = f(p->x, p->y, p->z, p->w);
    out->tag = 6;
    out->z3 = 0xff;
    out->result = res;
    return r;
}
