// STATUS: MATCH
// DOES: [AI] Returns a rating: 1000 plus 50 times the first, 20 times the second and twice the fourth argument, minus the third.
// FLAGS: /O2 /Gy
// FUNCTION: 005f98f0
float __cdecl FUN_005f98f0(int a, int b, float e, float d) {
  double t = a * 50.0 + 1000.0;
  t = t + b * 20.0;
  t = t + d * 2.0;
  return (float)(t - e);
}
