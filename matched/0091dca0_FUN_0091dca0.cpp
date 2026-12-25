// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct Iter {
    int* p;
    Iter(int* x) : p(x) {}
    Iter Add(int n) const;
};

// FUNCTION: 0091dca0
Iter Iter::Add(int n) const {
    return Iter(p + n);
}
