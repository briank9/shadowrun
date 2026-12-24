// STATUS: 91.7% (left: the first argument is loaded through ecx after the first push, not through eax before it)
// NOTE: the volatile read of q makes cl load the parameter again; KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps ecx free for that load.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Param; struct Item { int v; };
struct Param { int a; Item* p; int Helper1(); void Helper2(int v, int c, Item* p, Param* q); };
struct Owner { char pad_0[0xdc]; Item* cur; void Process(Param* param); };
// FUNCTION: 00867510
void Owner::Process(Param* q) {
    Item* p = cur; int v = p->v; Param* s = q; int r = s->Helper1(); Param* z = *(Param* volatile*)&q; KEEP_USE(r) s->Helper2(s->p->v, v, p, z);
}
