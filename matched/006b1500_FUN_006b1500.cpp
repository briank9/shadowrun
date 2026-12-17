// STATUS: 006b1500 35.4% partial: base ctor call ok, zero-fill of +0xc..+0x1b and out-of-line base ctor order still differ
#pragma intrinsic(memset)
void* memset(void*, int, unsigned int);
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct BaseP6b {
  virtual void Bv() {}
  int b4;
  __declspec(noinline) BaseP6b(int a);
};
BaseP6b::BaseP6b(int a) { b4 = a; }
struct Der6b : BaseP6b {
  virtual void Vf() {}
  int f8;
  int z0c[4];
  Der6b(int a) : BaseP6b(a) {
    f8 = 0;
    memset(z0c, 0, 16);
  }
  Der6b* Init(int a);
};
// FUNCTION: 006b1500
Der6b* Der6b::Init(int a) {
  return new (this) Der6b(a);
}
