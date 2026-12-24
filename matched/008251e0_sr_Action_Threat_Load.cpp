// STATUS: MATCH
// DOES: [AI] Loads the settings of the mission script action that tells AI characters whom to fight.
// NAME: sr::Action_Threat::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
namespace gaia {
struct Action {
    char pad[0x58];
    void Load(Stream*, int, Header*);
};
}
void ReadField(Stream*, void*);
namespace sr {
struct Action_Threat : gaia::Action {
    char field58[0x2c];
    int field84;
    void Load(Stream*, unsigned*, Header*);
};

// FUNCTION: 008251e0
void Action_Threat::Load(Stream* s, unsigned* id, Header* h) {
    Finder f;
    Action::Load(s, f.Lookup(id, g_table), h);
    if (h->version <= 0 && (*id & 0xfff00000) >= 0x200000) {
        ReadField(s, field58);
        s->Read(&field84, 4);
    }
}
}
