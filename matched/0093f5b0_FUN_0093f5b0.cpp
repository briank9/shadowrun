// STATUS: MATCH (unlisted_3831 batch: store (count > 0) through out pointer; out ptr taken with x ? x : x)
// DOES: [Core] Writes whether the 32-bit value at offset 0x14 of the object is greater than zero to the byte at offset 0 of the given record.
struct S {
    char pad_0[0x14];
    int count;                               // +0x14
    void FUN_0093f5b0(bool* out);
};

// FUNCTION: 0093f5b0
void S::FUN_0093f5b0(bool* out)
{
    *(out ? out : out) = count > 0;
}
