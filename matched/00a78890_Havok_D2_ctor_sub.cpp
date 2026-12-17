// STATUS: 77.6% - ctor (Base stores in asm order, vptr, then sub-object init call); ours loads the arg p late into ecx while the original loads it into edx before the first store, and reads *p after the vptr store
// FLAGS: /O2 /Gy
void __cdecl Havok_InitSub_a78890(void* self, char* p);
struct Base {
  char p0[2];
  unsigned short w6;
  int i8;
  unsigned short w12, w14, w16;
  Base(int a) { i8 = a; w12 = 0xffff; w14 = 0xffff; w16 = 0xffff; w6 = 1; }
};
struct D2 : Base {
  virtual void F();
  D2(int u1, int* p, int u3, int a4);
};
// FUNCTION: 00a78890
D2::D2(int u1, int* p, int u3, int a4) : Base(a4) {
  char* q = (char*)*p;
  Havok_InitSub_a78890((char*)this + 0x14, q + 0x20);
}
