// FUNCTION: 00a86380
// FLAGS: /O2 /Gy
// COMPILER: RTM

struct S_a86380 {
    float f0;
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
    int i20;
    int i24;
    int pad28;
    int pad2C;
    int i30;
    int i34;
    int i38;
    int i3C;
    int i40;
    int i44;
    int i48;
    int i4C;

    S_a86380(const S_a86380& o);
};

S_a86380::S_a86380(const S_a86380& o)
    : f0(o.f0), f4(o.f4), f8(o.f8), fC(o.fC),
      f10(o.f10), f14(o.f14), f18(o.f18), f1C(o.f1C),
      i20(o.i20), i24(o.i24),
      i30(o.i30), i34(o.i34), i38(o.i38), i3C(o.i3C),
      i40(o.i40), i44(o.i44), i48(o.i48), i4C(o.i4C) {
}
