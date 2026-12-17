// STATUS: MATCH
struct S {
    int base;
    void FUN_008b71c0(int* out, int i);
};

// FUNCTION: 008b71c0
void S::FUN_008b71c0(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}
