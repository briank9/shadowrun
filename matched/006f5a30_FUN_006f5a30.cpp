// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 8-byte entries behind an iterator.
struct S {
    __int64* f_0;
    void FUN_006f5a30(__int64** out, int i);
};

// FUNCTION: 006f5a30
void S::FUN_006f5a30(__int64** out, int i)
{
    *out = f_0 + i;
}
