// STATUS: MATCH
struct S {
    char pad_0[0xf8];
    int arr[64];
    void FUN_005d97d0(int v, int idx);
};

// FUNCTION: 005d97d0
void S::FUN_005d97d0(int v, int idx)
{
    arr[idx] = v;
}
