// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the texture of a cache entry with one more owner and, when wanted, its description (28 bytes).
// NAME: XuiTextureCache_GetEntryTexture
extern "C" void* memcpy(void* d, const void* s, unsigned n);
#pragma intrinsic(memcpy)
struct Obj3 {
  void** vt;
};

struct Src {
  char pad_0[0xc];
  int d[7];
  Obj3* p28;
};

// FUNCTION: 00bab62b
int __stdcall Rec_CopySevenDwords(int unused, Src* src, Obj3** out, int* dst) {
  if (src == 0) return 0x80070057;
  *out = src->p28;
  Obj3* p = src->p28;
  ((int (__stdcall *)(Obj3*))p->vt[1])(p);
  if (dst != 0) memcpy(dst, src->d, 28);
  return 0;
}
