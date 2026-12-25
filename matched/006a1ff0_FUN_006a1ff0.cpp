// STATUS: MATCH
// DOES: [Network] Returns whether the user number (offset 0x48) of the first address is less than that of the second one.
// Less: 64-bit compare of the fields at +0x48 of two optional records (null -> 0 pointer)
struct Rec { char pad_0[0x48]; };
// FUNCTION: 006a1ff0
bool Less_6a1ff0(const Rec* x, const Rec* y) {
    const unsigned __int64* B = (const unsigned __int64*)(y ? (const char*)y + 0x48 : 0);
    const unsigned __int64* A = (const unsigned __int64*)(x ? (const char*)x + 0x48 : 0);
    return *A < *B;
}
