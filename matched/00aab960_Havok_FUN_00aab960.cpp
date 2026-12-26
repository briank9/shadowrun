// STATUS: MATCH
// DOES: [Physics] Returns whether the 16-bit value at +0x00 of the object is less than 23 plus 1.
// NAME: Havok_Check_Field_00aab960
struct Obj {
    unsigned short f_0;
    int FUN_00aab960();
};

// FUNCTION: 00aab960
int Obj::FUN_00aab960()
{
    if (f_0 < 0x17) return 0;
    return 1;
}
