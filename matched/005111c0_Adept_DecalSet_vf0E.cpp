// STATUS: MATCH
// DOES: [Effects] Returns the float at offset 0xc8 of the object; virtual function 14 of Adept::DecalSet.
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
