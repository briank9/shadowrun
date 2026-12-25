// STATUS: MATCH
// DOES: [Map] Copies 16 bytes from the given record to the object, copies 16 bytes from the second argument to the object (offset 0x10), copies 12 bytes from the third argument to the object (offset 0x20) and returns the object.
struct Cpy {
    float a[4];
    float b[4];
    float c[3];
    Cpy& Copy(const float* A, const float* B, const float* C);
};

// FUNCTION: 0050a120
Cpy& Cpy::Copy(const float* A, const float* B, const float* C) {
    a[0] = A[0];
    a[1] = A[1];
    a[2] = A[2];
    a[3] = A[3];
    b[0] = B[0];
    b[1] = B[1];
    b[2] = B[2];
    b[3] = B[3];
    c[0] = C[0];
    c[1] = C[1];
    c[2] = C[2];
    return *this;
}
