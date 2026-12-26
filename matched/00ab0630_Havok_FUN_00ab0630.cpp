// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the base part of a constraint motor as a copy of another one.
// NAME: hkConstraintMotor_ctorCopy_00ab0630
struct Src { char pad_0[8]; unsigned char b8; };
extern char g_vtX_00ab0630;
struct X { void* vt; char pad_4[2]; unsigned short w6; unsigned char b8; X* Ctor(const Src* s); };
X* X::Ctor(const Src* s) { w6 = 1; vt = &g_vtX_00ab0630; b8 = s->b8; return this; }
// FUNCTION: 00ab0630
