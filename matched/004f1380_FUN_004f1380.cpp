// STATUS: MATCH (scratch: bitfield or-into-field)
// DOES: [Core] Sets the two bits 0xc0 of the flags at offset 0x28 of the object to the given value.
struct S1 {
    char pad_0[0x28];
    unsigned f_28;
    void FUN_004f1380(unsigned v);
};

// FUNCTION: 004f1380
void S1::FUN_004f1380(unsigned v)
{
    f_28 = (f_28 & 0xffffff3f) | v;
}
