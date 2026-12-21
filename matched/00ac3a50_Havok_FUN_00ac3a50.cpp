// FLAGS: /O2 /Gy /EHsc /QIfist
// STATUS: 8.8% partial: inline-asm hkToIntFast (fld; fistp dword into the dead param slot, no fldcw) - out of reach without inline asm; /QIfist gives fistp qword
struct Hk_Short4 { int pad; short v; void Set(float x); };
// FUNCTION: 00ac3a50
void Hk_Short4::Set(float x) { float t = x * 256.0; v = (short)t; }
