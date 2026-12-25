// STATUS: MATCH (byte read at this->f_18[i-1])
// DOES: [Core] Returns the byte in front of the one with the given number, from the array at offset 0x18.
struct S { char pad_0[0x18]; unsigned char* f_18; unsigned char FUN_0070cad0(int i); };

// FUNCTION: 0070cad0
unsigned char S::FUN_0070cad0(int i) {
    return f_18[i - 1];
}
