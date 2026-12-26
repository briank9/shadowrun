// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Works out the place of a body at a time within the step, once for each body.
// NAME: hkToiSolver_BackstepBodyOnce
// FILLER: J_ (x ? x : x) makes no code; the comparisons with _ReadWriteBarrier() in both branches and the barrier make no code either; they only select registers.
// FUNCTION: 00b1dbd0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void __cdecl Callee_b3f820(void* a, float x, void* b);
struct ObjB1 { char pad[0x68]; unsigned short w68; };
void __cdecl FUN_00b1dbd0(ObjB1* o, float x, char** base) {
  if ((int)(o) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();unsigned w = o->w68;  _ReadWriteBarrier(); unsigned b = (unsigned)*base; if ((int)(w) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();w += b; char* p = J_((char*)w); // FILLER: see the header
  if (*p == 0) {
    *p = 1;
    char* q = (char*)o + 0xb0;
    Callee_b3f820(q + 0x40, x, q);
  }
}
