// STATUS: 74.5% D::D(Ref*,float): f1c must be stored before the vptr in asm; ours stores it after
// FLAGS: /O2 /Gy
struct Ref { char pad_0[4]; unsigned short a4; unsigned short a6; };
struct B0 { B0(int x); virtual void b0(); char pad_4[0xc]; };
struct __declspec(novtable) S2 { virtual void s2(); };
struct D : B0, S2 {
    char pad_14[4];
    Ref* r18;
    float f1c;
    D(Ref* r, float f);
};
// FUNCTION: 00a55af0
D::D(Ref* r, float f) : B0(2) {
    { float& q = f1c; q = f; }
    r18 = r;
    if (r->a4 != 0) r->a6 += 1;
}
