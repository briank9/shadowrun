// STATUS: MATCH
// DOES: [Data] Returns the first 32-bit value of the object behind the pointer at offset 0, or zero when the first 32-bit value of the object is zero.
struct PtrHolder {
    int* p;
    int FUN_00673cf0() const;
};

// FUNCTION: 00673cf0
int PtrHolder::FUN_00673cf0() const
{
    int* q = p;
    if (q != 0) return *q;
    return 0;
}
