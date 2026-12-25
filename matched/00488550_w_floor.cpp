// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Math] Returns the next lower whole number of a given number (floor).
double floor(double x);
// FUNCTION: 00488550
float w_floor(float x) {
  double d = floor((double)x);
  return (float)d;
}
