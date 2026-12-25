// STATUS: MATCH
// DOES: [Containers] Adds the given value times 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 005aef90
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
