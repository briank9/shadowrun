// STATUS: MATCH (/O1 /Gy + direct (v > t - 0.001 && v < t + 0.001) without local float a, 59/59B)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when an edit field is scrolled to the end of its text, except for a tiny difference.
// NAME: XuiEdit_IsAtEnd
struct Obj {
  char pad_0[0x9c];
  float v;
  char pad_1[4];
  float t;
  int IsNearTarget();
};
// FUNCTION: 00b8d079
int Obj::IsNearTarget() {
  if (v > t - (double)0.001f && v < t + (double)0.001f) {
    return 1;
  }
  return 0;
}
