// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Tells every listener of the phantom, last one first, about an event and stops when the result says it is done.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Context { int w[5]; }; struct Input { char pad[0x68]; Context* ctx; };
struct Result { int u; bool done; };
struct L;
struct L { virtual void v0(); virtual void v1(); virtual void Notify(void* b, void* a, Context* c, Result* r); };
struct Entry { L* l; void* o; Entry(const Entry& e) : l(e.l), o(e.o) {} };
struct Ph { char pad[8]; Input* w; int u; char shape[0x120]; Entry* d; int n; void vf0E(Result* r); };
// DOES: [Physics] Tells every listener of the phantom, last one first, about an event and stops when the result says it is done.
// NOTE: the volatile read and BB() emit no code; they only fix the load order and the registers.
// FUNCTION: 00abe5a0
void Ph::vf0E(Result* arg) {
    Context ctx = *w->ctx;
    for (int i = n - 1; i >= 0; --i) {
        Entry& r = d[i]; L* l = r.l; void* o = *(void* volatile*)&r.o; typedef void (__thiscall *F)(L*, void*, void*, Context*, Result*);
        F f = (*(F**)l)[2]; 
        // FILLER: BB() on i and arg fixes the register choice
        BB(i) BB(arg)
        f(l, shape, o, &ctx, arg);
        if (arg->done) break;
    }
}
