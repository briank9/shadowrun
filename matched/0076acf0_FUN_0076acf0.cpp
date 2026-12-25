// STATUS: MATCH
// DOES: [Core] Returns whether the value at offset 0x1c is not -1.
struct S {
    char pad_0[0x1c];
    int f_1c;
    bool FUN_0076acf0();
};

// FUNCTION: 0076acf0
bool S::FUN_0076acf0()
{
    if (f_1c != -1) return true;
    return false;
}
