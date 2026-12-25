// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Core] Sets the 32-bit value at offset 0x48 of the object to zero, sets the 32-bit value at offset 0x4c of the object to 0x80000000 and sets the byte at offset 4 of the object to zero.
struct S { char pad_0[4]; char f_4; char pad_5[0x43]; int f_48; int f_4c; void FUN_0063c270(); };

// FUNCTION: 0063c270
void S::FUN_0063c270()
{
    f_48 = 0;
    f_4c = 0x80000000;
    f_4 = 0;
}
