// STATUS: MATCH
// DOES: [Network] Copies 8 bytes from the given record to the object (offset 0x10).
struct S {
    char pad_0[0x10];
    int a;
    int b;
    void FUN_0063ebb0(const int* src);
};

// FUNCTION: 0063ebb0
void S::FUN_0063ebb0(const int* src)
{
    a = src[0];
    b = src[1];
}
