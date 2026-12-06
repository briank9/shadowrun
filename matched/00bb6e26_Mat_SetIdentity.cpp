// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Mat {
  float f0;
  float f4;
  float f8;
  float fc;
  float f10;
  float f14;
  int f18;
};
// FUNCTION: 00bb6e26
void __stdcall Mat_SetIdentity(Mat* m) {
  m->f18 = 0;
  m->f0 = 1.0f;
  m->f4 = 0.0f;
  m->f8 = 0.0f;
  m->f10 = 0.0f;
  m->f14 = 0.0f;
  m->fc = 1.0f;
}
