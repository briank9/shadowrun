// STATUS: 32.0% original is x87 fld a; fcomp [b] (single pop, memory operand); cl gives fcom st(1)/fcompp
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 009a7110
float __cdecl F_009a7110(float a, float b) {
  if (a > b) return a;
  return b;
}
