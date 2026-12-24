// STATUS: MATCH
// DOES: [Files] Saves the common part of a drawable shape.
// NAME: Elemental::Primitive::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Serialize(void* p, int n);
};
struct Ctx { int pad[3]; int mode; };
struct Base {
    void BaseSerialize(Stream& s, Ctx& c);
};
struct Obj : Base {
    char pad0[0x70];
    char a70[0x10];
    char a80[0x10];
    char a90[0x10];
    char aa0[0x10];
    char padb0[0x10];
    int c0;
    int c4;
    int c8;
    char cc;
    char cd;
    char padce[2];
    int d0;
    int padd4;
    char d8[8];
    void SerializeFields(Stream& s, Ctx& c);
};
// FUNCTION: 00565160
void Obj::SerializeFields(Stream& s, Ctx& c)
{
    BaseSerialize(s, c);
    if (c.mode <= 0) {
        s.Serialize(d8, 8);
        s.Serialize(&d0, 4).Serialize(&cc, 1).Serialize(&cd, 1);
        s.Serialize(a70, 0x10);
        s.Serialize(a80, 0x10);
        s.Serialize(a90, 0x10);
        s.Serialize(&c0, 4);
        s.Serialize(&c4, 4);
        s.Serialize(aa0, 0x10);
        s.Serialize(&c8, 4);
    }
}
