// STATUS: MATCH (unlisted_2769 batch: store byte arg, return this)
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object and returns the object.
struct S {
    unsigned char b;                         // +0x0
    S* FUN_0070c9c0(unsigned char v);
};

// FUNCTION: 0070c9c0
S* S::FUN_0070c9c0(unsigned char v)
{
    b = v;
    return this;
}
