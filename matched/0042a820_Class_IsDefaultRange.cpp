// STATUS: MATCH
// DOES: [Network] Returns whether a 64-bit user number is unset (its unset value is 0x80000000 00000000).
struct RangeObj {
    int lo;   // +0x0
    int hi;   // +0x4
    int Class_IsDefaultRange();
};

// FUNCTION: 0042a820
int RangeObj::Class_IsDefaultRange() {
    if (lo == 0 && hi == (int)0x80000000) return 1;
    return 0;
}
