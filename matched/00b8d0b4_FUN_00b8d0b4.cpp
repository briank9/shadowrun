// STATUS: MATCH
// FILLER: no-code knob: _ReadWriteBarrier() only stops the conversion and the division being copied into both arms.
// FLAGS: /O2 /Gy
// DOES: [UI] Returns the topmost line of an edit field from its scroll position, or from the one it is scrolling to.
// NAME: XuiEdit_GetTopLine
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct T { char pad_0[0x88]; unsigned div; char pad_8c[0x10]; float f9c, fa0; unsigned Get(bool flag); __forceinline double V(bool f) { if (f) return f9c; return fa0; } };
__forceinline unsigned U(double d) { return (unsigned)(__int64)d; }
// FUNCTION: 00b8d0b4
unsigned T::Get(bool flag) { double f; if (flag) f = f9c; else f = fa0; _ReadWriteBarrier(); return (unsigned)(__int64)f / div; } // FILLER: see the header
