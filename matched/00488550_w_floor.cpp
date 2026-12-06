// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
double floor(double x);
// FUNCTION: 00488550
float w_floor(float x) {
  double d = floor((double)x);
  return (float)d;
}
