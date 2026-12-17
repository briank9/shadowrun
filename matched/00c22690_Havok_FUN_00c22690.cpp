// STATUS: 98.2% element 8 fld order mismatch (m+v), others v+m
// FLAGS: /O2 /Gy /EHsc
struct Matrix {
    float m[12];
    void operator+=(const Matrix &);
};

// FUNCTION: 00c22690
void Matrix::operator+=(const Matrix &v) {
    m[0] = v.m[0] + m[0];
    m[1] = v.m[1] + m[1];
    m[2] = v.m[2] + m[2];
    m[3] = v.m[3] + m[3];
    m[4] = v.m[4] + m[4];
    m[5] = v.m[5] + m[5];
    m[6] = v.m[6] + m[6];
    m[7] = v.m[7] + m[7];
    m[8] = m[8] + v.m[8];
    m[9] = v.m[9] + m[9];
    m[10] = v.m[10] + m[10];
    m[11] = v.m[11] + m[11];
}
