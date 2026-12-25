// STATUS: MATCH
// DOES: [Physics] Returns the byte at offset 0x88 of the object; virtual function 78 of Havok::Collidable and 5 more classes.
// Owner class unknown: a thiscall getter for the byte at offset 0xa4.
struct FUN_004a3860_Owner {
    char pad_0[0x88];
    unsigned char flag_a4;
    unsigned char FUN_004a3860();
};

// FUNCTION: 00610f20
unsigned char FUN_004a3860_Owner::FUN_004a3860()
{
    return flag_a4;
}
