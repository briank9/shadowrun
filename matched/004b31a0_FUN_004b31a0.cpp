// STATUS: 26.9% ctor: base call 0x4b2b90 and the 4 field stores in asm order are not reproduced (base ctor shape unknown)
extern const float kC1, kC2, kZero;
struct Base4 { Base4(int a); };
struct Nbase { char p[0x7c]; int z80; float f84; float f88; };
struct D : Nbase {
  D(int a);
  virtual void vf();
  float c8c;
};
// FUNCTION: 004b31a0
D::D(int a) {
  this->f84 = kC1;
  this->f88 = kZero;
  this->c8c = kC2;
  this->z80 = 0;
}
