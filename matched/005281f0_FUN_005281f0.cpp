// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x238 of the object.
struct S { char pad_0[0x238]; int* f_238; int FUN_005281f0(int i); };

// FUNCTION: 005281f0
int S::FUN_005281f0(int i)
{
    return f_238[i];
}
