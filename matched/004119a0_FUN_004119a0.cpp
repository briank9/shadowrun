// STATUS: 41.5% compare operand order / return-through-argument-slot shape differ
// FUNCTION: 004119a0
float __cdecl Pick_Float(float a, int b, float c) {
  float x = (float)b;
  if ((double)x > (double)a) return x;
  if ((double)a > (double)c) return x;
  return a;
}
