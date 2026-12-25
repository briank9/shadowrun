// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 0x2c121c of the object to zero.
struct S {
    char pad_0[0x2c121c];
    int f_2c121c;
    void FUN_0068c870(int);
};

// FUNCTION: 0068c870
void S::FUN_0068c870(int a0)
{
    f_2c121c = 0;
}
