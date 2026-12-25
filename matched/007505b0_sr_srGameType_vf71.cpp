// STATUS: MATCH
// DOES: [Game modes] Stores a number at offset 0x2cc, but only when it is at most 4; virtual function 113 of sr::srGameType and 4 more classes.
namespace sr {
struct srGameType {
    char pad_0[0x2cc];
    unsigned int field_2cc;
    void vf71(unsigned int v);
};
}

// FUNCTION: 007505b0
void sr::srGameType::vf71(unsigned int v)
{
    if (v > 4) return;
    field_2cc = v;
}
