// STATUS: 17.6% x87 float compare: original loads v before t and compares with fcompp/faddp ordering; ours differs in fld order and the first check
// FLAGS: /O2 /Gy
struct Obj {
  char pad_0[0x9c];
  float v;
  char pad_1[4];
  float t;
  int IsNearTarget();
};

// FUNCTION: 00b8d079
int Obj::IsNearTarget() {
  float a = v;
  if (t - 0.001 < a && a < t + 0.001) {
    return 1;
  }
  return 0;
}
