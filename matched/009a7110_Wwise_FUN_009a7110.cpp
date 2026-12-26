// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns the larger one of two numbers.
// NAME: Float_Max_009a7110
// FUNCTION: 009a7110
float __cdecl F_009a7110(float a, float b) {
  if (a > b) return a;
  return b;
}
