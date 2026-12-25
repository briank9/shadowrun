// STATUS: MATCH
// DOES: [Rendering] Returns the number of all steps (byte at offset 0xed times the number at offset 0xe8) and adds the byte to the given counter; virtual function 15 of Elemental::SortedPrimitive and 8 more classes.
namespace Elemental {
struct SortedPrimitive {
    int vf0F(int* p, int unused);
    char pad_0[0xe8];
    unsigned short field_e8;
    char pad_ea[3];
    unsigned char field_ed;
};
}

// FUNCTION: 00573170
int Elemental::SortedPrimitive::vf0F(int* p, int unused)
{
    if (p != 0) {
        *p = *p + (unsigned int)field_ed;
    }
    return (unsigned int)field_ed * (unsigned int)field_e8;
}
