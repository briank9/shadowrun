// STATUS: MATCH
// DOES: [Animation] Returns the byte at offset 0xa4 of the object; used by Anim::AnimTransition::StopExcept.
// Owner class unknown: a thiscall getter for the byte at offset 0xa4.
struct FUN_004a3860_Owner {
    char pad_0[0xa4];
    unsigned char flag_a4;
    unsigned char FUN_004a3860();
};

// FUNCTION: 004a3860
unsigned char FUN_004a3860_Owner::FUN_004a3860()
{
    return flag_a4;
}
