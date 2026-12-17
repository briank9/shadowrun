// STATUS: 87.7% x87 store order: the zero register xor is hoisted above the 2 store; ref-form stores pin the rest
// FLAGS: /O2 /Gy
struct S { int a0; int a4; float a8; int ac; unsigned char b10, b11, b12, b13; char pad[0xc]; float f20, f24, f28, f2c, f30, f34, f38, f3c;
  S* Init();
};
// FUNCTION: 00a41bb0
S* S::Init() {
  { float& q = a8; q = 0.0f; }
  { int& q = ac; q = 2; }
  { int& q = a0; q = 0; }
  { int& q = a4; q = 0; }
  { unsigned char& q = b10; q = 0; }
  { unsigned char& q = b11; q = 1; }
  { unsigned char& q = b12; q = 0; }
  { unsigned char& q = b13; q = 0; }
  { float& q = f20; q = 0.0f; }
  { float& q = f24; q = 0.0f; }
  { float& q = f28; q = 1.0f; }
  { float& q = f2c; q = 0.0f; }
  { float& q = f30; q = 1.0f; }
  { float& q = f34; q = 0.0f; }
  { float& q = f38; q = 0.0f; }
  { float& q = f3c; q = 0.0f; }
  return this;
}
