// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Saves the physics body of a character, with its ragdoll when it has one.
// NAME: Havok::CharacterPhantomGlue::Save
struct Stream {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void write(const void* data, int size) = 0;
};

struct ObjWithWrite {
    void write(Stream* s, void* ctx);
};

extern "C" void __cdecl Stream_WriteEntryHeader(Stream* s, int id);
extern "C" void __cdecl hk_0062cf00(Stream* s, void* ptr);

struct SkeletonGlue {
    char pad00[0x18];
    int f18;
    char pad1c[0x2];
    char f1e;
    char pad1f[0x29];
    void* f48;
    char pad4c[0x40];
    ObjWithWrite* f8c;
    char pad90[0x0c];
    int f9c;
    int fa0;
    int fa4;
    void base_vf02(Stream* s, int* ctx);
};

struct CharacterPhantomGlue : public SkeletonGlue {
    void vf02(Stream* s, int* ctx);
};

// FUNCTION: 0062d8b0
void CharacterPhantomGlue::vf02(Stream* s, int* ctx) {
    f1e = 1;
    base_vf02(s, ctx);
    if (ctx[3] <= 0) {
        Stream_WriteEntryHeader(s, f18);
        hk_0062cf00(s, f48);
        bool hasObj = (f8c != 0);
        s->write(&hasObj, 1);
        if (hasObj) {
            f8c->write(s, ctx);
        }
        s->write(&f9c, 4);
        s->write(&fa4, 4);
        s->write(&fa0, 4);
    }
}
