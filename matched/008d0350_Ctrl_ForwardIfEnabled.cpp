// STATUS: MATCH
// DOES: [Weapons] Probably: Sets off once what the projectile carries, such as the damage of an explosion, at a place.
// NAME: sr::Projectile::SetOffPayload
struct Target {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void Forward(int a, int b, int c, int d);
};
struct Handle { Target* Lookup(); };

struct Ctrl {
    char pad[0x386];
    bool enabled;
    char pad387[0x3d4 - 0x387];
    Handle target;
    char pad3d5[0x425 - 0x3d5];
    unsigned char cached;
    void ForwardIfEnabled(int a, int b, int c, int d);
};

// FUNCTION: 008d0350
void Ctrl::ForwardIfEnabled(int a, int b, int c, int d) {
    if (enabled) {
        Target* obj = target.Lookup();
        if (obj) {
            cached = static_cast<unsigned char>(c);
            enabled = false;
            obj->Forward(a, b, c, d);
        }
    }
}
