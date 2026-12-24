// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "find a spot with a view of the hidden opponent".
// NAME: sr::State_MoveToUncover::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
namespace gaia {
struct State {
    char pad[0x44];
    void vf01(Stream*, int, Header*);
};
}
namespace sr {
struct State_MoveToUncover : gaia::State {
    int field_44;
    float field_48[4];
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 008377b0
void State_MoveToUncover::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::vf01(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        s->Read(&field_44, sizeof(field_44));
        if ((*id & 0xfff00000) >= 0x100000)
            s->Read(field_48, sizeof(field_48));
    }
}
}
