// STATUS: MATCH
// Wwise_FUN_009b6d20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Probably: works out whether the position of a sound depends on a game value (marks 0x100000 and 0x200000) and passes this on to the settings and the playing sounds.
// NAME: Wwise::Node_UpdatePositionByGameValue

struct Sub {
    void SetFlag(bool b);
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void vf3C(float val, int id, int a, int b);

    unsigned char pad0[0x60 - 4];
    unsigned int flags;
    unsigned char pad1[0x7c - 0x64];
    Sub* sub;

    void Update();
};

// FUNCTION: 009b6d20
void Obj::Update() {
    if (sub) {
        bool b = ((flags & 0x100000) || (flags & 0x200000));
        sub->SetFlag(b);
        vf3C((float)b, 0x29, 0, 0);
    }
}
