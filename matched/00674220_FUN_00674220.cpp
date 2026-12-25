// STATUS: MATCH (set flag at +0x14 when +4 is zero)
// DOES: [Core] Sets the value at offset 0x14 to 1, if the one at offset 4 is zero.
struct S { int pad_0; int f_4; int pad_8[3]; int f_14; void FUN_00674220(); };

// FUNCTION: 00674220
void S::FUN_00674220() {
    if (f_4 == 0)
        f_14 = 1;
}
