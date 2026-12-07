// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" void* memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)
struct RenderObj {
  int pad_0[0x11];
  int m[16];
  char pad_1[0xc4 - 0x84];
  int dirty;
  void BuildAndSubmitMatrix();
  int CopyParamsAndSubmit(const int* src);
};

// FUNCTION: 00ba5276
int RenderObj::CopyParamsAndSubmit(const int* src) {
  int d = dirty;
  memcpy(m, src, 64);
  if (d > 0) BuildAndSubmitMatrix();
  return 0;
}
