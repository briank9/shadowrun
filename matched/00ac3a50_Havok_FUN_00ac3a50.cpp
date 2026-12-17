// FLAGS: /O2 /Gy /EHsc /QIfist
// STATUS: 8.8% partial: float-to-short store via x87 (fistp) with the int result in the dead param slot not reproduced; /QIfist needed (deprecated flag warning)
struct Hk_Short4 { int pad; short v; void Set(float x); };
// FUNCTION: 00ac3a50
void Hk_Short4::Set(float x) { float t = x * 256.0; v = (short)t; }
