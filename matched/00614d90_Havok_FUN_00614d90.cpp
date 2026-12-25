// STATUS: MATCH
// DOES: [Math] Sets the three rows of a matrix (four floats each) from three vectors.
struct Vec4 {
    float x, y, z, w;
    void Assign(const Vec4& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        w = src.w;
    }
};
struct Mat3Rows {
    Vec4 rows[3];
    void SetRows(const Vec4* a, const Vec4* b, const Vec4* c);
};

// FUNCTION: 00614d90
void Mat3Rows::SetRows(const Vec4* a, const Vec4* b, const Vec4* c) {
    rows[0].Assign(*a);
    rows[1].Assign(*b);
    rows[2].Assign(*c);
}
