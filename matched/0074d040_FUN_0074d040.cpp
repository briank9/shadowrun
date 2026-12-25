// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 16-byte entries behind an iterator.
struct S {
    int f_0;
    void FUN_0074d040(int* out, int i);
};

// FUNCTION: 0074d040
void S::FUN_0074d040(int* out, int i)
{
    int* o = out ? out : out;
    *o = f_0 + i * 16;
}
