// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 6.
struct S {
    unsigned f_0;
    int FUN_0069f350();
};

// FUNCTION: 0069f350
int S::FUN_0069f350()
{
    if (f_0 >= 6u) return 1;
    return 0;
}
