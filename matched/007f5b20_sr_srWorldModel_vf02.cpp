// STATUS: MATCH
// DOES: [Files] Saves the settings of a world: the base part and an 8-byte id at offset 0x90.
// NAME: sr::srWorldModel::Save
// FUNCTION: 007f5b20
struct Ctx {
    int pad[3];
    int ver;
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Read(void* dst, int sz);
};
struct srWorldModel {
    unsigned char pad[0x90];
    int f90[2];
    void Base(Stream* s, Ctx* c);
    void vf02(Stream* s, Ctx* c);
};
void srWorldModel::vf02(Stream* s, Ctx* c) {
    Base(s, c);
    if (c->ver <= 0) {
        s->Read(f90, 8);
    }
}
