// STATUS: 18.4%
// FLAGS: /O1 /Oy- /Gy
struct Obj {
  char pad_0[0x8];
  float f8;
  int a_c;
  int b_10;
  int c_14;
  int SetFieldWithReplace(float v);
};
int __stdcall Obj_Replace(int a, float b, int c);
// FUNCTION: 00b73dec
int Obj::SetFieldWithReplace(float v) {
  if (b_10 != 0) {
    int r = Obj_Replace(a_c, v, c_14);
    if (r < 0) return r;
  }
  f8 = v;
  return 0;
}
