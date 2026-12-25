// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterSphere::HighCapacityEmitterSphere
// DOES: [Particles] Creates the settings of an emitter with the shape of a ball, for very many particles.
struct Base { virtual void Vf(); char pad_4[0x3c]; Base(int a); };   // 0x006e5f20
struct V3 { float x, y, z; V3() {} void Zero() { x = 0.0f; y = 0.0f; z = 0.0f; } void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Derived : Base {
    unsigned char b40; V3 v44; float f50, f54, f58, f5c; char pad_60[8]; float f68, f6c; V3 v70, v7c;
    Derived(int a);
    virtual void Vf();
};
// FUNCTION: 006e4580
Derived::Derived(int a) : Base(a), f50(0.0f), f54(1.0f), f58(-1.5f), f5c(1.5f), f68(0.0f), f6c(0.0f) {
    v44.Zero(); v70.Zero(); v7c.Zero();
    b40 = 0;
}
