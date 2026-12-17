// STATUS: 6.5% (no return-this form matched); xorps zero stores + or ecx,-1 shared; open
// FLAGS: /O2 /Gy
struct R { float f0; float f4; int i8; int ic; int i10; void Reset(); };
// FUNCTION: 007a5ef0
void R::Reset() { f0 = 0.0f; f4 = 0.0f; i8 = -1; ic = 0; i10 = -1; }
