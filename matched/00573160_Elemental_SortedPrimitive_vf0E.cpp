// STATUS: MATCH
// DOES: [Rendering] Returns the float at offset 0xc8 of the object; virtual function 14 of Elemental::SortedPrimitive and 8 more classes.
namespace Elemental {
struct SortedPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 00573160
float Elemental::SortedPrimitive::vf0E()
{
    return field_c8;
}
