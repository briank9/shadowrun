// STATUS: MATCH
// DOES: [Physics] Returns the 16-bit value at +0x70 of the object plus the value at +0x78.
// NAME: Get_Computed_00ac2500
namespace Havok {
struct Obj_00ac2500 {
    char pad_0[0x70];
    unsigned short f70;
    char pad_72[6];
    int f78;
    int hk_00ac2500();
};
}

// FUNCTION: 00ac2500
int Havok::Obj_00ac2500::hk_00ac2500()
{
    return f70 + f78;
}
