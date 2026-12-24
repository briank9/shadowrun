// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "watch where the opponent disappeared".
// NAME: sr::State_Cover::Save
struct Stream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, int);
};
struct Header { char pad[0xc]; int version; };
struct Base {
    char pad[0x40];
    void vf02(Stream*, Header*);
};
void WriteField(Stream*, const void*);
void WritePair(Stream*, const void*);
namespace sr {
struct State_Cover : Base {
    int field40;
    int field44[2];
    float field4c[4];
    int field5c[2], field64[2];
    float field6c[4];
    void vf02(Stream*, Header*);
};

// FUNCTION: 00801760
void State_Cover::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        s->Write(&field40, 4);
        WriteField(s, field44);
        s->Write(field4c, 16);
        WritePair(s, field5c);
        WritePair(s, field64);
        s->Write(field6c, 16);
    }
}
}
