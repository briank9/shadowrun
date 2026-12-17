// STATUS: MATCH (sink variant: out ? out : out two-definition temp)
struct S {
    int base;
    void FUN_007b1140(int* out, int i);
};

// FUNCTION: 007b1140
void S::FUN_007b1140(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}
