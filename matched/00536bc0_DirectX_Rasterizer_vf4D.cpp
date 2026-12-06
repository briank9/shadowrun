// STATUS: 66.7% the virtual call (slot 2, push this, call edx) matches; the final zero store differs: original reuses eax (xor eax,eax; mov [esi+1c],eax) after the join, ours stores an immediate 0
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
  }
  field_1c = 0;
}
