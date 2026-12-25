// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 10.
struct S {
    unsigned f_0;
    int FUN_0069f340();
};

// FUNCTION: 0069f340
int S::FUN_0069f340()
{
    if (f_0 >= 10u) return 1;
    return 0;
}
