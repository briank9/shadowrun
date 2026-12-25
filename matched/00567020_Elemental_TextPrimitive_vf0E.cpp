// STATUS: MATCH
// DOES: [UI] Returns the float at offset 0xc8 of the object; virtual function 14 of Elemental::TextPrimitive.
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
