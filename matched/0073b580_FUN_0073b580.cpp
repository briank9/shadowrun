// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x8c of the object.
struct S {
    char pad_0[0x8c];
    int f_8c;
    void FUN_0073b580(int);
};

// FUNCTION: 0073b580
void S::FUN_0073b580(int a0)
{
    f_8c = a0;
}
