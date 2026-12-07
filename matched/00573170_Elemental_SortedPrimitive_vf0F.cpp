// STATUS: MATCH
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
