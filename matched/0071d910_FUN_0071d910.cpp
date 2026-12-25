// STATUS: MATCH (automatch: template stores)
// DOES: [Loading] Sets the byte at offset 0x10d of the object to zero and sets the byte at offset 0x10c of the object to 1.
struct S {
    char pad_0[0x10c];
    char f_10c;
    char f_10d;
    void FUN_0071d910();
};

// FUNCTION: 0071d910
void S::FUN_0071d910()
{
    f_10d = 0;
    f_10c = 1;
}
