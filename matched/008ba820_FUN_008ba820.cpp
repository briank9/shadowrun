// STATUS: MATCH
struct S {
    int base;
    void FUN_008ba820(int* out, int i);
};

// FUNCTION: 008ba820
void S::FUN_008ba820(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}
