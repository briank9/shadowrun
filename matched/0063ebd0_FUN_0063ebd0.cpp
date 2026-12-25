// STATUS: MATCH
// DOES: [Network] Copies 8 bytes from the given record to the object (offset 0x20).
struct S {
    char pad_0[0x20];
    int a;
    int b;
    void FUN_0063ebd0(const int* src);
};

// FUNCTION: 0063ebd0
void S::FUN_0063ebd0(const int* src)
{
    a = src[0];
    b = src[1];
}
