// STATUS: MATCH (unlisted_3463: array element read at this+0x278)
struct S {
    char pad_0[0x278];
    int arr[64];
    int FUN_008106d0(int i);
};

// FUNCTION: 008106d0
int S::FUN_008106d0(int i)
{
    return arr[i];
}
