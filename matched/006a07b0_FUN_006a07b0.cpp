// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 3.
struct S {
    unsigned f_0;
    int FUN_006a07b0();
};

// FUNCTION: 006a07b0
int S::FUN_006a07b0()
{
    if (f_0 >= 3u) return 1;
    return 0;
}
