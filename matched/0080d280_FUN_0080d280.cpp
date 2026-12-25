// STATUS: MATCH (byte element at +0x31d)
// DOES: [AI] Returns the chosen byte of the array at offset 0x31d.
struct S { char pad_0[0x31d]; unsigned char f_31d[1]; unsigned char FUN_0080d280(int i); };

// FUNCTION: 0080d280
unsigned char S::FUN_0080d280(int i) {
    return f_31d[i];
}
