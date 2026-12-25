// STATUS: MATCH
// NAME: _com_error::_com_error_0098a540
// DOES: [Core] Copies a COM error and counts one more user of the object with more information.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Src540 { void* vt; void* f4; void* f8; };
typedef void (__stdcall *FP540)(void*);
struct Hold540 {
  virtual void Vf();
  void* f4;
  void* f8;
  int f12;
  Hold540(const Src540* s);
};

// FUNCTION: 0098a540
Hold540::Hold540(const Src540* s) {
  f4 = s->f4;
  f8 = s->f8;
  f12 = 0;
  if (f8) { void** vt = *(void***)f8; FP540 fp = (FP540)vt[1]; fp(f8); }
}
void Hold540::Vf() {}
