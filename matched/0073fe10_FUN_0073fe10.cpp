// STATUS: MATCH (unlisted_3799: this->f_0 = *p & 7; returns this)
// DOES: [Data] Writes the bits 0x7 of the first 32-bit value of the given record to the 32-bit value at offset 0 of the object and returns the object.
struct S {
    int f_0;
    S* FUN_0073fe10(int* p);
};

// FUNCTION: 0073fe10
S* S::FUN_0073fe10(int* p)
{
    f_0 = *p & 7;
    return this;
}
