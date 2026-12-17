// STATUS: MATCH
// FUNCTION: 00662df0
struct D662 { int p0; unsigned char b4; char p5[0x3f]; int a44; int a48; int a4c; D662& CopyFrom(const D662* src); };
D662& D662::CopyFrom(const D662* src) { b4 = 0; a44 = src->a44; a48 = src->a48; a4c = src->a4c; return *this; }
