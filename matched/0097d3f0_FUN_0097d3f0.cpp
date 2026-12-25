// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0x51 of the object to 1 and writes the given value to the byte at offset 0x52 of the object.
struct S {
    char pad_0[0x51];
    unsigned char f_51;
    unsigned char f_52;
    void FUN_0097d3f0(unsigned char v);
};

// FUNCTION: 0097d3f0
void S::FUN_0097d3f0(unsigned char v)
{
    f_51 = 1;
    f_52 = v;
}
