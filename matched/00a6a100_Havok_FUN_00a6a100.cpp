// STATUS: 33.8% (from twin 00a55af0)
// FUNCTION: 00a6a100
// FLAGS: /O2 /Gy
struct Ref { char pad_0[4]; unsigned short a4; unsigned short a6; };
struct B0 { B0(int x); virtual void b0(); char pad_4[0x10]; };
struct __declspec(novtable) S2 { virtual void s2(); };
struct Mid : B0, S2 {
    char pad_14[4];
    Ref* r18;
    float f1c;
    Mid(Ref* r, float f) : B0(2) {
        f1c = f;
        r18 = r;
        if (r->a4 != 0) r->a6 += 1;
    }
};
struct D : Mid {
    D(Ref* r, float f);
};
D::D(Ref* r, float f) : Mid(r, f) {}
