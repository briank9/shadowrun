// STATUS: MATCH
// DOES: [Audio] Returns the byte at +0xa0 of the object; used by Event_DispatchWithArgs.
// Owner class unknown: a thiscall getter for the byte at offset 0xa4.
struct FUN_004a3860_Owner {
    char pad_0[0xa0];
    unsigned char flag_a4;
    unsigned char FUN_004a3860();
};

// FUNCTION: 009a88f0
unsigned char FUN_004a3860_Owner::FUN_004a3860()
{
    return flag_a4;
}
