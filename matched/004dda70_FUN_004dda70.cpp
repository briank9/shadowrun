// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 32-byte entries behind an iterator.
struct S {
    int f_0;
    void FUN_004dda70(int* out, int k) const;
};

// FUNCTION: 004dda70
void S::FUN_004dda70(int* out, int k) const
{
    int* o = out ? out : out; *o = f_0 + (k << 5);
}
