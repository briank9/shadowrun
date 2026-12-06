// STATUS: MATCH
namespace Elemental {
struct PatchPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 005728e0
float Elemental::PatchPrimitive::vf0E()
{
    return field_c8;
}
