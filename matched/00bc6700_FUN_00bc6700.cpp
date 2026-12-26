// STATUS: MATCH
// DOES: [Core] Moves the value at +0x00 of the object on by the argument entries of 4 bytes and returns the object.
// NAME: Value_Advance_00bc6700
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 00bc6700
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
