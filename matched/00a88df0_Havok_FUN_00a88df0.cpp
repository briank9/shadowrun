// STATUS: MATCH
// DOES: [Havok] Looks up the collision function for a pair of shape types in the dispatcher (one of two tables, chosen by a flag in the input) and calls it.
// FILLER: no-code knobs: PRI (a barrier behind a test, no code of its own) and one _ReadWriteBarrier() that loads the function pointer before the call arguments.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Shape { char pad[0xc]; int type; };
struct Body { Shape* shape; };
struct Dispatcher; struct Input { Dispatcher* disp; char pad[0xc]; unsigned char flag; };
typedef void (__cdecl *Fn)(Body* a, Body* b, Input* in, void* out);
struct Funcs { Fn fn; int pad[4]; };
struct Dispatcher {
    char pad[0x194]; unsigned char A[32][32]; unsigned char B[32][32]; Funcs f[64];
    __forceinline Fn get(int ta, int tb, Input* in) { unsigned char (*t)[32] = in->flag ? B : A; return f[t[ta][tb]].fn; }
    __forceinline Fn get2(int ta, int tb, unsigned char p) { unsigned char (*t)[32] = p ? B : A; return f[t[ta][tb]].fn; }
    __forceinline Fn get3(int ta, int tb, unsigned char (*t)[32]) { return f[t[ta][tb]].fn; }
    __forceinline unsigned char* tab(unsigned char p) { return p ? &B[0][0] : &A[0][0]; }
    void Dispatch(Body* a, Body* b, Input* in, void* out);
};
// FUNCTION: 00a88df0
void Dispatcher::Dispatch(Body* a, Body* b, Input* in, void* out) {
    Dispatcher* d = this;
    int ta = a->shape->type; int tb = b->shape->type; unsigned char* t = in->flag ? &d->B[0][0] : &d->A[0][0]; PRI(a) Fn fn = d->f[(t + ta * 32)[tb]].fn; _ReadWriteBarrier(); // FILLER: see the header
    fn(a, b, in, out);
}
