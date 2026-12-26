// STATUS: MATCH
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps a in its register.
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "NumStops" of a gradient: marks the owner as changed and changes the number of stops.
// NAME: XuiGradient_SetPropNumStops
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Sub { char pad[0x84]; unsigned flags; void Mark() { flags |= 1; } };
struct A1 { char pad_0[0x10]; Sub* t; };
struct A2 { int type; int v; };
int __stdcall Callee(int v);
// FUNCTION: 00b78a5f
int __stdcall Fn(int unused0, A1* a, A2* b) {
    if (a != 0 && b->type == 2) { Sub* t = a->t; if (t != 0) t->Mark(); KEEP_USE(a) return Callee(b->v); } return 0x80070057; // FILLER: see the header
}
