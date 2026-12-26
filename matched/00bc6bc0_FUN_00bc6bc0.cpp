// STATUS: MATCH
// DOES: [Containers] Returns the place some elements further on in an array of 4-byte values.
// NAME: Iterator_Add_00bc6bc0
struct Iter {
    int* p;
    Iter(int* x) : p(x) {}
    Iter Add(int n) const;
};

// FUNCTION: 00bc6bc0
Iter Iter::Add(int n) const {
    return Iter(p + n);
}
