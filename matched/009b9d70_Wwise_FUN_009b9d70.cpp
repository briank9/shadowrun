// STATUS: 32.3% vcall form (mov edx,[ecx]; call [edx+0xec]) and register roles differ
// FLAGS: /O1 /Gy
typedef void (__thiscall *VFv_9d70)(void*);
struct Obj9d70 {
  void* vptr;
  char p0[0x58];
  unsigned char f5c;
  void SetBit(unsigned char v);
};
// FUNCTION: 009b9d70
void Obj9d70::SetBit(unsigned char v) {
  unsigned char dl = f5c;
  unsigned char al = (unsigned char)(v << 4);
  al ^= dl;
  al &= 0x10;
  dl ^= al;
  f5c = dl;
  VFv_9d70 f = (VFv_9d70)(*(void***)this)[0xec / 4];
  f(this);
}
