// STATUS: 87.0% MatSub member ctor puts vptr and w10 before float stores; only w40=0x14 sits 2 fst slots lower (92/92B)
// FUNCTION: 00ab3ed0
// FLAGS: /O2 /Gy /EHsc
struct Hdr00ab3ed0 {
    short a4;
    short w6;
    int f8;
    Hdr00ab3ed0() { w6 = 1; f8 = 0; }
};
struct MatSub {
    float f20, f24, f28, f2c;
    float f30, f34, f38, f3c;
    short w40;
    char pad42[0x50 - 0x42];
    float f50, f54, f58, f5c;
    float f60, f64, f68, f6c;
    float f70, f74;
    MatSub() {
        w40 = 0x14;
        float z = 0.0f;
        f2c = z; f28 = z; f24 = z; f20 = z;
        f3c = z; f38 = z; f34 = z; f30 = z;
        f5c = z; f58 = z; f54 = z; f50 = z;
        f6c = z; f68 = z; f64 = z; f60 = z;
        f70 = z;
        f74 = 1.0f;
    }
};
struct Mat00ab3ed0 : Hdr00ab3ed0 {
    virtual void vf00();
    char pad0c[4];
    short w10;
    char pad12[0x20 - 0x12];
    MatSub sub;
    Mat00ab3ed0();
};
Mat00ab3ed0::Mat00ab3ed0() : w10(3) {}
