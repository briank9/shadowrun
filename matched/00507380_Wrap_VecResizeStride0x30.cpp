// STATUS: MATCH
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
