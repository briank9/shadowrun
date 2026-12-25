// STATUS: MATCH
// DOES: [Containers] Returns whether a ring buffer is full: both places are the same and it is not marked as empty.
struct Pair { char pad_0[4]; char flag4; unsigned a8; unsigned ac; int FUN_00642cb0(); };

// FUNCTION: 00642cb0
int Pair::FUN_00642cb0()
{
    if (flag4 == 0 && a8 == ac) return 1;
    return 0;
}
