// STATUS: MATCH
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
