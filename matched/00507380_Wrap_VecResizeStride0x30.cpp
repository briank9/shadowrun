// STATUS: MATCH
// DOES: [Containers] Changes the number of 48-byte entries of a growable list; the values of new entries are not set.
struct Matrix {
    float entries[12];
    Matrix() {}
};
struct Vector {
    void Resize(unsigned, Matrix);
    void Resize(unsigned);
};

// FUNCTION: 00507380
void Vector::Resize(unsigned count) {
    Resize(count, Matrix());
}
