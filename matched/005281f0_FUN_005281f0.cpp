// STATUS: MATCH (from scratch, unlisted batch)
struct S { char pad_0[0x238]; int* f_238; int FUN_005281f0(int i); };

// FUNCTION: 005281f0
int S::FUN_005281f0(int i)
{
    return f_238[i];
}
