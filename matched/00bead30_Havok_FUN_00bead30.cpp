// STATUS: MATCH
// FUNCTION: 00bead30
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Copies a matrix with 6 x 6 values.
// NAME: hkMatrix6_Copy

struct DataC0 {
    float f0, f1, f2, f3;
    float f4, f5, f6, f7;
    float f8, f9, f10, f11;
    float f12, f13, f14, f15;
    float f16, f17, f18, f19;
    float f20, f21, f22, f23;
    float f24, f25, f26, f27;
    float f28, f29, f30, f31;
    float f32, f33, f34, f35;
    float f36, f37, f38, f39;
    float f40, f41, f42, f43;
    float f44, f45, f46, f47;

    void copy(const DataC0* src);
};

void DataC0::copy(const DataC0* src) {
    f0 = src->f0; f1 = src->f1; f2 = src->f2; f3 = src->f3;
    f4 = src->f4; f5 = src->f5; f6 = src->f6; f7 = src->f7;
    f8 = src->f8; f9 = src->f9; f10 = src->f10; f11 = src->f11;
    f12 = src->f12; f13 = src->f13; f14 = src->f14; f15 = src->f15;
    f16 = src->f16; f17 = src->f17; f18 = src->f18; f19 = src->f19;
    f20 = src->f20; f21 = src->f21; f22 = src->f22; f23 = src->f23;
    f24 = src->f24; f25 = src->f25; f26 = src->f26; f27 = src->f27;
    f28 = src->f28; f29 = src->f29; f30 = src->f30; f31 = src->f31;
    f32 = src->f32; f33 = src->f33; f34 = src->f34; f35 = src->f35;
    f36 = src->f36; f37 = src->f37; f38 = src->f38; f39 = src->f39;
    f40 = src->f40; f41 = src->f41; f42 = src->f42; f43 = src->f43;
    f44 = src->f44; f45 = src->f45; f46 = src->f46; f47 = src->f47;
}
