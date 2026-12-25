// STATUS: MATCH
// DOES: [Lights] Returns the float at offset 0xc8 of the object; virtual function 14 of Elemental::LightShaftPrimitive.
namespace Elemental {
struct LightShaftPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 0056e1c0
float Elemental::LightShaftPrimitive::vf0E()
{
    return field_c8;
}
