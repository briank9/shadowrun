// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 0x13d of the object to zero and sets the 32-bit value at offset 0x140 of the object to 0x1e.
struct S {
    char pad_0[0x13d];
    char f_13d;
    char pad_13e[0x2];
    int f_140;
    void FUN_0067a420();
};

// FUNCTION: 0067a420
void S::FUN_0067a420()
{
    f_13d = 0;
    f_140 = 0x1e;
}
