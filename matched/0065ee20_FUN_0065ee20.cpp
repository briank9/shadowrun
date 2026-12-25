// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_0065ee20();
};

// FUNCTION: 0065ee20
bool S::FUN_0065ee20()
{
    return f_0 == 0;
}
