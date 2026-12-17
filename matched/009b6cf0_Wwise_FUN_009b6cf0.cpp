// STATUS: 50.0% original loads p10 into eax and moves it to ecx before the tail jmp; ours uses ecx directly
typedef void* (__thiscall *VF_b6cf0)(void*);
struct Obj6cf0 {
  char p0[0x10];
  void* p10;
  char p1[0x88 - 0x14];
  unsigned char f88;
  void* Get();
};
// FUNCTION: 009b6cf0
void* Obj6cf0::Get() {
  if (!(f88 & 2)) {
    void* q = p10;
    if (q) {
      VF_b6cf0 f = (VF_b6cf0)(*(void***)q)[0x104 / 4];
      return f(q);
    }
  }
  return (char*)this + 0x24;
}
