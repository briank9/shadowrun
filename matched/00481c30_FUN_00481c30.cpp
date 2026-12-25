// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 16-byte entries behind an iterator.
struct S {
    int f_0;
    void FUN_00481c30(int* out, int k) const;
};

// FUNCTION: 00481c30
void S::FUN_00481c30(int* out, int k) const
{
    int* o = out ? out : out; *o = f_0 + (k << 4);
}
