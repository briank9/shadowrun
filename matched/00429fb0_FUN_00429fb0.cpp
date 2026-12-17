// STATUS: MATCH (scratch: unlisted_2678 from scratch)
struct S {
    char pad_0[0x14];
    int f_14[64];
    int FUN_00429fb0(int i);
};

// FUNCTION: 00429fb0
int S::FUN_00429fb0(int i)
{
    return f_14[i];
}
