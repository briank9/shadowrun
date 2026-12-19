// STATUS: 1.5%
// FLAGS: /O2 /Gy
struct Struct64 {
    unsigned int f0, f1, f2, f3, f4, f5, f6, f7;
    unsigned int f8, f9, f10, f11, f12, f13, f14, f15;
    void copyFrom(const Struct64& o);
};

// FUNCTION: 005406c0
void Struct64::copyFrom(const Struct64& o) {
    f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
    f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7;
    f8 = o.f8; f9 = o.f9; f10 = o.f10; f11 = o.f11;
    f12 = o.f12; f13 = o.f13; f14 = o.f14; f15 = o.f15;
}
