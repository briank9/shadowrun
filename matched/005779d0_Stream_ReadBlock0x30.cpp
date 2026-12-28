// STATUS: MATCH
// DOES: [Files] Saves the base part of a drawable shape, then the block of 48 bytes at offset 0x40.
// NAME: Elemental::Primitive::SaveBase_005779d0
// FUNCTION: 005779d0
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Read(void* dst, int sz);
};
struct Obj {
    unsigned char pad[0x40];
    unsigned char buf[0x30];
    void BaseRead(Stream* s, int a2);
    void ReadBlock(Stream* s, int a2);
};
void Obj::ReadBlock(Stream* s, int a2) {
    BaseRead(s, a2);
    s->Read(buf, 0x30);
}
