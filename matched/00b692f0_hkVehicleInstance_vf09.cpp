// STATUS: MATCH
namespace Adept {
struct DecalSet {
    char pad_0[0xb8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 00b692f0
float Adept::DecalSet::vf0E()
{
    return field_c8;
}
