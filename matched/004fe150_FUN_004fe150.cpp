// STATUS: 15.4% original loads three floats, stores three, then the next three; struct-copy forms differ
struct V6 {
  float a[6];
  // FUNCTION: 004fe150
  void __thiscall Copy6(const float* s);
};
void V6::Copy6(const float* s) {
  float x0 = s[0], x1 = s[1], x2 = s[2];
  a[0] = x0;
  a[1] = x1;
  a[2] = x2;
  float y0 = s[3], y1 = s[4], y2 = s[5];
  a[3] = y0;
  a[4] = y1;
  a[5] = y2;
}
