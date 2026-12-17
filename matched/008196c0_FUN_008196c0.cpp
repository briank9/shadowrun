// STATUS: MATCH (unlisted_3463: array element read at this+0x3f4)
struct S {
    char pad_0[0x3f4];
    int arr[64];
    int FUN_008196c0(int i);
};

// FUNCTION: 008196c0
int S::FUN_008196c0(int i)
{
    return arr[i];
}
