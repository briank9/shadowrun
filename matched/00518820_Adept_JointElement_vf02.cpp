// STATUS: MATCH
// DOES: [Animation] Saves a joint with its attachment points and the joints below it.
// NAME: Adept::JointElement::Save
struct WS { char* s; };
struct Stream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Write(const void* p, int n);   // 0x1c
};
struct Ctx { int pad[3]; int mode; };
void Stream_WriteString(Stream* s, WS* str);   // 0x4903a0

struct Elem { void Serialize(Stream* s, Ctx* c); };   // 0x46e150

struct ElementBase {
    void vf02(Stream* s, Ctx* c);   // 0x51b000
};

struct JointElement : ElementBase {
    char pad_00[0x150];
    char m150[0x30];        // 150
    WS name;                // 180
    int pad_184;
    int f188;               // 188
    int f18c;               // 18c
    char m190[0x30];        // 190
    char pad_1c0[8];
    Elem** b;               // 1c8
    unsigned short nb;      // 1cc
    short pad_1ce;
    int pad_1d0;
    Elem** a;               // 1d4
    unsigned short na;      // 1d8
    void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 00518820
void JointElement::vf02(Stream* s, Ctx* c)
{
    ElementBase::vf02(s, c);
    if (c->mode <= 0) {
        Stream_WriteString(s, &name);
        s->Write(&f188, 4);
        s->Write(&f18c, 4);
        s->Write(m190, 0x30);
        s->Write(m150, 0x30);
        unsigned short n = na;
        s->Write(&n, 2);
        for (int i = 0; i < n; i++)
            a[i]->Serialize(s, c);
        n = nb;
        s->Write(&n, 2);
        for (int i = 0; i < n; i++)
            b[i]->Serialize(s, c);
    }
}
