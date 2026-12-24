// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "guard a place".
// NAME: sr::State_Guard::Save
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
namespace sr {
struct State_Guard : Base {
    int field40;
    char pad2[0x18];
    int field5c, field60, field64, field68;
    void vf02(Stream*, Header*);
};

// FUNCTION: 00836280
void State_Guard::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        s->Write(&field40, 4);
        s->Write(&field5c, 4);
        s->Write(&field64, 4);
        WriteField(s, &field68);
        s->Write(&field60, 4);
    }
}
}
