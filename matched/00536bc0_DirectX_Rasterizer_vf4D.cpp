// STATUS: 96.0% the virtual call (slot 2, push this, call edx) matches; the je jumps straight to the final store
// (cl knows eax == 0 there), the original jumps to a shared `xor eax,eax` before the store (no source form found yet)
struct Rasterizer {
  char pad_0[0x1c];
  void* field_1c;
  void vf4D();
};

// FUNCTION: 00536bc0
void Rasterizer::vf4D() {
  void* p = field_1c;
  if (p) {
    void** vt = *(void***)p;
    ((void (__stdcall*)(void*))vt[2])(p);
    p = 0;
  }
  field_1c = p;
}
