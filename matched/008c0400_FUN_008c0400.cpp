// STATUS: 70.5% ctor: zero-reg store before vptr store (original xor eax first); all-volatile stores
extern int g_vt_f5bb44;

struct Base8c {
  __declspec(noinline) void Init(int p);
};

struct Obj8c {
  int vp;
  char pad4[0x18];
  int f1c;
  int f20;
  unsigned char b24;
  unsigned char b25;
  int f28;
  int f2c;
  unsigned char b30;
  int f34;
  int f38;
  __declspec(noinline) Obj8c(int p);
};

// FUNCTION: 008c0400
__declspec(noinline) Obj8c::Obj8c(int p)
{
  ((Base8c*)this)->Init(p);
  *(volatile int*)&vp = (int)&g_vt_f5bb44;
  *(volatile int*)&f1c = 0;
  *(volatile int*)&f20 = 5;
  *(volatile int*)&f34 = 0;
  *(volatile unsigned char*)&b24 = 0;
  *(volatile unsigned char*)&b25 = 0;
  *(volatile unsigned char*)&b30 = 0;
  *(volatile int*)&f38 = 0;
  *(volatile int*)&f28 = -1;
  *(volatile int*)&f2c = -1;
}
