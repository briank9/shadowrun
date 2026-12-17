// STATUS: MATCH
struct S {
    int base;
    void FUN_008a0220(int* out, int i);
};

// FUNCTION: 008a0220
void S::FUN_008a0220(int* out, int i)
{
    int* o = out ? out : out;
    *o = base + (i << 5);
}
