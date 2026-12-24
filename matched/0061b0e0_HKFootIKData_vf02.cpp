// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Files] Saves the settings for placing the feet of a character on the ground (foot IK).
// NAME: Havok::HKFootIKData::Save
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void read(void* p, int n); // +0x1c
};
struct Ctx {
    int pad0[3];
    int version; // +0x0c
};
struct Base {
    void Serialize_WriteSizeWord(Stream* s, Ctx* ctx); // 0x49ab80
};

struct HKFootIKData : public Base {
    char pad0[0x40];
    unsigned char f40; // +0x40
    char pad41[3];
    int f44;           // +0x44
    char f48[0xc];     // +0x48
    int f54;           // +0x54
    int f58;           // +0x58
    int f5c;           // +0x5c
    int f60;           // +0x60
    int f64;           // +0x64
    int f68;           // +0x68
    int f6c;           // +0x6c
    int f70;           // +0x70
    int f74;           // +0x74
    int f78;           // +0x78
    int f7c;           // +0x7c
    int f80;           // +0x80
    int f84;           // +0x84
    void vf02(Stream* s, Ctx* ctx);
};

// FUNCTION: 0061b0e0
void HKFootIKData::vf02(Stream* s, Ctx* ctx) {
    Base::Serialize_WriteSizeWord(s, ctx);
    if (ctx->version <= 0) {
        s->read(&f40, 1);
        s->read(&f80, 4);
        s->read(&f84, 4);
        s->read(&f44, 4);
        s->read(f48, 0xc);
        s->read(&f54, 4);
        s->read(&f58, 4);
        s->read(&f5c, 4);
        s->read(&f60, 4);
        s->read(&f64, 4);
        s->read(&f68, 4);
        s->read(&f6c, 4);
        s->read(&f70, 4);
        s->read(&f74, 4);
        s->read(&f78, 4);
        s->read(&f7c, 4);
    }
}
