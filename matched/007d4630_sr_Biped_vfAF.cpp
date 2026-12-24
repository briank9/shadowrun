// STATUS: MATCH
// DOES: [Magic] Tells whether the character has enough essence for a given cost.
// NAME: sr::Biped::HasEssence
extern void __stdcall Ordinal_5020(unsigned, unsigned, unsigned*);
union FloatBits { unsigned u; float f; };
struct StoredFloat {
    unsigned key;
    bool useQuery;
    int pad;
    unsigned a, b, value;
    float get() {
        FloatBits bits;
        if (useQuery) Ordinal_5020(a, b, &bits.u);
        else bits.u = (~key & value) | (~value & key);
        return bits.f;
    }
};
struct State { int active(); };
namespace sr {
struct Biped {
    char pad[0x928];
    StoredFloat remaining;
    char pad2[0x650];
    State state;
    bool vfAF(float);
};

// FUNCTION: 007d4630
bool Biped::vfAF(float amount) {
    if (state.active() && remaining.get() - amount < 0.0f)
        return false;
    return true;
}
}
