// STATUS: MATCH
// DOES: [Rendering] Draws the shape with the function of Elemental::IndexedPrimitive and sets the mark at offset 0x145; virtual function 18 of Elemental::PatchPrimitive.
namespace Elemental {
struct ChunkyPrimitive {
    void vf12();
};
struct PatchPrimitive : ChunkyPrimitive {
    char pad_0[0x145];
    bool field_145;
    void vf12();
};
}
// FUNCTION: 00572bc0
void Elemental::PatchPrimitive::vf12()
{
    if (field_145 == false) {
        field_145 = true;
    }
    ChunkyPrimitive::vf12();
}
