// STATUS: 4.9% original moves this into eax first (mov eax, ecx) and stores 0xf3bd2c at +0 before the
// arg1 null-check; the raw-offset writes here keep this in ecx, so the register layout never lines up
// FLAGS: /O2 /Gy /EHsc
// Netlib::Moniker::ctor_dtor: thiscall with 5 stack args. Raw-offset writes of constants (vtable-like values),
// copies 0x10 dwords from arg1+4 into this+0x6c, and copies two dwords from arg1+0x48.
extern unsigned DAT_0193f750;

struct Moniker {
  char pad_0[0x1000];
  void ctor_dtor(unsigned* a, unsigned b, char c, unsigned d, unsigned short e);
};

// FUNCTION: 0068fff0
void Moniker::ctor_dtor(unsigned* a, unsigned b, char c, unsigned d, unsigned short e) {
  unsigned* w = (unsigned*)this;
  w[1] = DAT_0193f750;
  w[2] = 0;
  w[3] = 0x80000000;
  w[5] = 0x80000000;
  w[4] = 0;
  *(char*)((char*)this + 0x1c) = 0;
  w[6] = 0xf0f4ec;
  w[0x17] = 0x80000000;
  w[0x19] = 0x80000000;
  w[0x2c] = a[0x12];
  w[0x2d] = a[0x13];
  w[0x1a] = 0xf0afd4;
  for (int i = 0; i < 0x10; i++) {
    w[0x1b + i] = a[1 + i];
  }
  w[0x1a] = 0xf0f36c;
  *(char*)((char*)this + 0xc0) = c;
  w[0x21] = d;
  *(unsigned short*)((char*)this + 0xe0) = e;
}
