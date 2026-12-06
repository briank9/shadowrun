// STATUS: MATCH
// w_modf: stdcall float wrapper around the C modf (double). Stores the integral part through the float* and returns the fraction.
// FLAGS: /O1 /Oy- /Gy
double __cdecl modf(double x, double* ip);

// FUNCTION: 00b88173
float __stdcall w_modf(float x, float* ip) {
  double local;
  double frac = modf((double)x, &local);
  *ip = (float)local;
  return (float)frac;
}
