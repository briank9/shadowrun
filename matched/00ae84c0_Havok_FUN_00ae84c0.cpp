// STATUS: MATCH
// DOES: [Physics] Copies 48 bytes from the argument to +0x00 of the object.
// NAME: Havok_Obj_Copy_00ae84c0
struct Vec4 {
    float x, y, z, w;
    void Assign(const Vec4& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        w = src.w;
    }
};
struct Matrix {
    Vec4 rows[3];
    void Assign(const Matrix& source);
};

// FUNCTION: 00ae84c0
void Matrix::Assign(const Matrix& source) {
    rows[0].Assign(source.rows[0]);
    rows[1].Assign(source.rows[1]);
    rows[2].Assign(source.rows[2]);
}
