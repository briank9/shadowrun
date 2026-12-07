// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
double floor(double x);
// FUNCTION: 00488570
float w_floor(float x) {
  double d = floor((double)x);
  return (float)d;
}
