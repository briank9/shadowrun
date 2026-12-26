// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Adds the argument to the value at +0x04 of the object and returns the address of the list entry chosen by the old value at +0x04 (32 bytes each, list at +0x00).
// NAME: Havok_Value_Advance_00aaa420
struct Pool {
    char* base;
    int idx;
    char* Take(int n);
};

// FUNCTION: 00aaa420
char* Pool::Take(int n) {
    int old = idx;
    idx = old + n;
    return base + old * 32;
}
