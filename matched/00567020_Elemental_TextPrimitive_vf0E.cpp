// STATUS: MATCH
namespace Elemental {
struct TextPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 00567020
float Elemental::TextPrimitive::vf0E()
{
    return field_c8;
}
