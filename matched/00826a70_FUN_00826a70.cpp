// STATUS: MATCH
struct S {
    char pad_0[0x5b4];
    int f_5b4[8];
    void FUN_00826a70(int idx, int v);
};

// FUNCTION: 00826a70
void S::FUN_00826a70(int idx, int v)
{
    f_5b4[idx] = v;
}
