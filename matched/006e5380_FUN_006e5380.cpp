// STATUS: 38.4% ctor shape right (112 bytes, vptr, float stores); constant load order and zero-register reuse differ
struct Base { Base(int a); };

extern float g_f0;
extern float g_f1;
extern float g_f2;
extern char g_vt_derived_vftable;

struct Derived : Base {
  void* vptr;
  char pad_4[0x54];
  Derived(int a);
  float& F(int off) { return *(float*)((char*)this + off); }
};

// FUNCTION: 006e5380
Derived::Derived(int a) : Base(a)
{
  float z = 0.0f;
  float c0 = g_f0;
  float c2 = g_f2;
  F(0x58) = z;
  F(0x5c) = z;
  F(0x60) = z;
  F(0x6c) = z;
  F(0x4c) = c0;
  F(0x50) = c0;
  F(0x54) = c0;
  F(0x64) = c2;
  F(0x68) = c0;
  F(0x70) = g_f1;
  F(0x74) = c2;
  F(0x78) = c0;
  vptr = (void*)&g_vt_derived_vftable;
}
