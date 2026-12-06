// STATUS: MATCH
namespace Adept {
struct DecalSet {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 005111c0
float Adept::DecalSet::vf0E()
{
    return field_c8;
}
