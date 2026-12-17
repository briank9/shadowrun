// STATUS: MATCH
struct S {
    int base;
    void FUN_008a0240(int* out, int i);
};

// FUNCTION: 008a0240
void S::FUN_008a0240(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 4);
}
