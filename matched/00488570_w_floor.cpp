// STATUS: MATCH
// DOES: [Math] Returns the next lower whole number of a given number (floor).
// FLAGS: /O2 /Gy /EHsc
double floor(double x);
// FUNCTION: 00488570
float w_floor(float x) {
  double d = floor((double)x);
  return (float)d;
}
