// STATUS: MATCH
// DOES: [Loading] Loads a short change of brightness and colours of the picture.
// NAME: Elemental::TonemapEvent::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
extern void* g_class;
extern void* ReadObject(Stream*, Header*, void*);
struct Vec3 { float x, y, z; };

namespace Elemental {
struct Resource {
    char pad[0x40];
    void Load(Stream*, int, Header*);
};
struct TonemapEvent : Resource {
    void* field40;
    float field44, field48;
    Vec3 field4c, field58, field64;
    float field70, field74, field78, field7c, field80, field84;
    float field88[2];
    float field90, field94;
    float field98[2];
    float fielda0, fielda4, fielda8, fieldac, fieldb0;
    void* fieldb4;
    float fieldb8;
    Vec3 fieldbc;
    void Load(Stream*, unsigned*, Header*);
};

// FUNCTION: 0056a320
void TonemapEvent::Load(Stream* s, unsigned* id, Header* h) {
    Finder f;
    Resource::Load(s, f.Lookup(id, g_table), h);
    if (h->version > 0) return;
    if ((*id & 0xfff00000) >= 0x200000)
        s->Read(&field44, 4);
    s->Read(&field48, 4);
    s->Read(&field4c, 12);
    s->Read(&field58, 12);
    s->Read(&field64, 12);
    if ((*id & 0xfff00000) >= 0x200000) {
        s->Read(&field70, 4);
        s->Read(&field74, 4);
        s->Read(&field78, 4);
        s->Read(&field7c, 4);
        s->Read(&field80, 4);
        s->Read(&field84, 4);
        s->Read(field88, 8);
        s->Read(&field90, 4);
        s->Read(&field94, 4);
        s->Read(field98, 8);
        s->Read(&fielda0, 4);
        s->Read(&fielda4, 4);
        s->Read(&fielda8, 4);
    }
    if ((*id & 0xfff00000) >= 0x300000) {
        s->Read(&fieldac, 4);
        s->Read(&fieldb0, 4);
        fieldb4 = ReadObject(s, h, g_class);
        s->Read(&fieldb8, 4);
        s->Read(&fieldbc, 12);
    }
    field40 = ReadObject(s, h, g_class);
}
}
