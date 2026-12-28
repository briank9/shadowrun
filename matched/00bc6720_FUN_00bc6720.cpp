// STATUS: MATCH
// DOES: [Math] Moves the value at +0x00 of the object on by minus the argument entries of 4 bytes and returns the object.
// NAME: Value_Advance_00bc6720
// FUNCTION: 00bc6720
struct Cnt6720 {
    int v;
    Cnt6720& Adj(int n);
};
Cnt6720& Cnt6720::Adj(int n) {
    v += (0 - n) * 4;
    return *this;
}
