// STATUS: MATCH (from twin 00b41b20)
// FLAGS: /O2 /Gy
// DOES: [Math] Adds a matrix to another.
// NAME: hkMatrix3_add_00c22690
struct Row {
    float x, y, z, w;
    void Add(const Row &v) {
        x += v.x;
        y += v.y;
        z += v.z;
        w += v.w;
    }
};
struct Matrix {
    Row a, b, c;
    void operator+=(const Matrix &);
};

// FUNCTION: 00c22690
void Matrix::operator+=(const Matrix &v) {
    a.Add(v.a);
    b.x += v.b.x;
    b.y += v.b.y;
    b.z += v.b.z;
    b.w += v.b.w;
    c.Add(v.c);
}
