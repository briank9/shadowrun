// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Calls a function of the C runtime for a float (Probably rounds up).
// NAME: XuiMath_Ceil_00b8814e
double ceil_std(double);

// FUNCTION: 00b8814e
float __stdcall floorf(float x) {
  return (float)ceil_std((double)x);
}
