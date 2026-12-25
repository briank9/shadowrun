// STATUS: MATCH
// DOES: [AI] Copies 8 bytes from the given record to the object (offset 0x10).
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    void FUN_00770c30(const int* src);
};

// FUNCTION: 00770c30
void S::FUN_00770c30(const int* src)
{
    f_10 = src[0];
    f_14 = src[1];
}
