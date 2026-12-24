// STATUS: MATCH
// DOES: [Animation] Loads the facial expression of a character: eight weights and two directions.
// NAME: Adept::FacialExpression::Load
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
    char pad[0xc];
    void vf01(Stream*, int, Header*);
};
}
namespace sr {
struct FacialExpression : gaia::State {
    float values[8];
    float first[3], second[3];
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 008c6cf0
void FacialExpression::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::vf01(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        for (int i = 0; i < 8; ++i)
            s->Read(&values[i], 4);
        s->Read(first, 12);
        s->Read(second, 12);
    }
}
}
