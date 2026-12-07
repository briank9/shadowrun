// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" void* memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)
struct Mat4Obj {
  int pad_0;
  int m[16];
  char pad_1[0xc4 - 0x44];
  int dirty;
  void BuildAndSubmitMatrix();
  int CopyAndDirty(const int* src);
};

// FUNCTION: 00ba524f
int Mat4Obj::CopyAndDirty(const int* src) {
  int d = dirty;
  memcpy(m, src, 64);
  if (d > 0) BuildAndSubmitMatrix();
  return 0;
}
