// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a convex shape: stores its type and its radius.
// NAME: hkConvexShape_ctor_00a52300
// Base fields (no vptr) are set in the base ctor body in asm order; the derived class stores the vptr last.
struct Ev52300Base {
  char pad_0[2];
  short s6;                                            // +6
  int i8;                                              // +8
  int ic;                                              // +0xc
  float f10;                                           // +0x10
  Ev52300Base(int a, float b) {
    f10 = b;
    s6 = 1;
    i8 = 0;
    ic = a;
  }
};

struct Ev52300 : Ev52300Base {
  virtual void Fire() {}
  Ev52300(int a, float b);
};

// FUNCTION: 00a52300 ??0Ev52300@@QAE@HM@Z
Ev52300::Ev52300(int a, float b) : Ev52300Base(a, b) {}
