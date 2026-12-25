// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 0x6f0 of the object to 1.
struct S {
    char pad_0[0x6f0];
    char f_6f0;
    void FUN_006591d0();
};

// FUNCTION: 006591d0
void S::FUN_006591d0()
{
    f_6f0 = 1;
}
