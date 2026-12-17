// STATUS: MATCH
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
