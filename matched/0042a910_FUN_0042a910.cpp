// STATUS: MATCH (scratch: unlisted_2678 from scratch)
struct S {
    char pad_0[0xc];
    int f_c[64];
    int FUN_0042a910(int i);
};

// FUNCTION: 0042a910
int S::FUN_0042a910(int i)
{
    return f_c[i];
}
