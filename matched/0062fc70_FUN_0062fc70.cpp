// STATUS: MATCH
// DOES: [Network] Creates a 64-bit number that is unset at first and then fills it from the argument.
// thiscall: zero the 8-byte value (low dword 0, high 0x80000000), call a member with the arg, return this.
struct Ctr64 {
    int lo;
    int hi;
    void Reset(int p);
    Ctr64* Init(int p);
};

// FUNCTION: 0062fc70
Ctr64* Ctr64::Init(int p) {
    lo = 0;
    hi = (int)0x80000000;
    Reset(p);
    return this;
}
