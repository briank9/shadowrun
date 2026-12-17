// STATUS: MATCH
// FLAGS: /O2 /Gy
// FUNCTION: 005f9930
float __cdecl FUN_005f9930(int a, int b, float e, float d) {
  double t = a * 50.0 + 1000.0;
  t = t + b * 20.0;
  t = t - d * 2.0;
  return (float)(t + e);
}
