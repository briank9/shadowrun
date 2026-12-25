// STATUS: MATCH
// DOES: [Network] Copies 8 bytes from the given record to the object (offset 0x18).
struct S {
    char pad_0[0x18];
    int a;
    int b;
    void FUN_00659990(const int* src);
};

// FUNCTION: 00659990
void S::FUN_00659990(const int* src)
{
    a = src[0];
    b = src[1];
}
