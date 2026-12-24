// STATUS: MATCH
// DOES: [Audio] Saves the announcements of a game type.
// NAME: sr::srGameTypeSound::Save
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
    char pad[0xc];
    void vf02(Stream*, Header*);
};
void WriteString(Stream*, const char**);
namespace sr {
struct srGameTypeSound : Base {
    const char* name;
    int field10;
    int field14;
    bool field18;
    int field1c;
    void vf02(Stream*, Header*);
};

// FUNCTION: 00756200
void srGameTypeSound::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        WriteString(s, &name);
        s->Write(&field14, 4);
        s->Write(&field18, 1);
        s->Write(&field10, 4);
        s->Write(&field1c, 4);
    }
}
}
