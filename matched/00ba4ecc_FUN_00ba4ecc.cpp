// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Rendering] Hands out the texture of a brush with a colour gradient along a line, with one more owner.
// NAME: XuiLinearGradientBrush_GetTexture
// COMPILER: 1310
struct Ba4ecc {
  char pad_0[0x10];
  void* f10;
  int Get(void** out);
};

// FUNCTION: 00ba4ecc
int Ba4ecc::Get(void** out) {
  *out = f10;
  if (f10 != 0) {
    void** vt = *(void***)f10;
    ((void (__stdcall*)(void*))vt[1])(f10);
  }
  return 0;
}
