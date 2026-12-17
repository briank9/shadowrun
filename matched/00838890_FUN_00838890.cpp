// STATUS: MATCH (unlisted_3818-batch: returns f_204[idx])
struct S {
    char pad_0[0x204];
    int* f_204;
    int FUN_00838890(int idx);
};

// FUNCTION: 00838890
int S::FUN_00838890(int idx)
{
    int* a = f_204;
    return a[idx];
}
