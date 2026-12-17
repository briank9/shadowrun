// STATUS: MATCH
struct S {
    int base;
    void FUN_008ba800(int* out, int i);
};

// FUNCTION: 008ba800
void S::FUN_008ba800(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}
