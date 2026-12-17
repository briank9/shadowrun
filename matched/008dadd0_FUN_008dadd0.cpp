// STATUS: MATCH
struct FVal {
  float v;
  // FUNCTION: 008dadd0
  int __thiscall SubScaled(float a, float b);
};
int FVal::SubScaled(float a, float b) {
  v = (float)((double)v - (double)a * (double)b);
  if (v <= 0.0f) return 1;
  return 0;
}
