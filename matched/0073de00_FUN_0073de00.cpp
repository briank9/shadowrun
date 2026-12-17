// STATUS: MATCH
struct S {
    char pad_0[0xc];
    int f_c;
    void FUN_0073de00(int* out);
};

// FUNCTION: 0073de00
void S::FUN_0073de00(int* out)
{
    out[0] = (int)this;
    out[1] = f_c;
}
