// STATUS: 0.0 pending
struct S {
    char pad_0[0x13d];
    char f_13d;
    char pad_13e[0x1];
    int f_140;
    void FUN_0067a400(int v);
};

// FUNCTION: 0067a400
void S::FUN_0067a400(int v)
{
    f_13d = 1;
    f_140 = v;
}
