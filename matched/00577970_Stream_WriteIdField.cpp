// STATUS: MATCH
// DOES: [Loading] Loads the common part of everything that can be drawn.
// NAME: Elemental::Atom::Load
struct Stream {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void Write(const void*, unsigned) = 0;
};
struct Version {
    unsigned id;
};
extern int g_format;
struct Field {
    int info;
    Field(const Version*, int);
};
struct Record {
    char pad[0x40];
    char payload[0x30];
    void WriteHeader(Stream*, const Field&, int);
    void WriteIdField(Stream*, const Version*, int);
};

// FUNCTION: 00577970
void Record::WriteIdField(Stream* s, const Version* v, int id) {
    WriteHeader(s, Field(v, g_format), id);
    if ((v->id & 0xfff00000u) >= 0x100000u) s->Write(payload, sizeof payload);
}
