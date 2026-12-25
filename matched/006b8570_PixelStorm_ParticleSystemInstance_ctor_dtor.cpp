// STATUS: MATCH
// NAME: PixelStorm::ParticleSystemInstance::~ParticleSystemInstance
// DOES: [Particles] Destroys a running particle system.
// FUNCTION: 0x006b8570
// FLAGS: /O2 /Gy /EHsc
struct Base6b8 {
    virtual ~Base6b8();
    char pad[0x11c];
};
struct Member6b8 {
    ~Member6b8();
};
struct Derived6b8 : Base6b8 {
    Member6b8 m;
    virtual ~Derived6b8();
};
Derived6b8::~Derived6b8() {}
