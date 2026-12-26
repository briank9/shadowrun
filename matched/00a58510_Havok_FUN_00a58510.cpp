// STATUS: MATCH
// derived ctor over a polymorphic base (base ctor, then zeros via ref-form stores) plus a second vptr at +0x10
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkStorageMeshShape, a mesh that keeps its own data: empty lists.
// NAME: hkStorageMeshShape_ctor_00a58510
struct B1 { B1(float f, int x); virtual void b(); char pad_4[0xc]; };
struct __declspec(novtable) S3 { virtual void s(); };
struct D2 : B1, S3 {
    char pad_14[0x4c];
    int f60;
    int f64;
    int f68;
    D2(float f, int x);
    virtual void d();
};
// FUNCTION: 00a58510
D2::D2(float f, int x) : B1(f, x) {
    { int& r = f60; r = 0; }
    { int& r2 = f64; r2 = 0; }
    { int& r3 = f68; r3 = (int)0x80000000; }
}
