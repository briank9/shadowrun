// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Rounds a number down (float).
// NAME: XuiMath_Floor
double ceil_std(double);

// FUNCTION: 00b88132
float __stdcall floorf(float x) {
  return (float)ceil_std((double)x);
}
