// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Takes a matrix with 6 x 6 values away from another.
// NAME: hkMatrix6_SubFrom
struct Row {
    float x, y, z, w;
    __forceinline void Sub(const Row& rhs) {
        x -= rhs.x;
        y -= rhs.y;
        z -= rhs.z;
        w -= rhs.w;
    }
};
struct Matrix {
    Row row[4];
    __forceinline void Sub(const Matrix& rhs) {
        row[0].Sub(rhs.row[0]);
        row[1].Sub(rhs.row[1]);
        row[2].Sub(rhs.row[2]);
        row[3].Sub(rhs.row[3]);
    }
};

// FUNCTION: 00c21990
void Matrix_SubtractBlock(Matrix* dst, const Matrix* src) {
    dst[0].Sub(src[0]);
    dst[1].Sub(src[1]);
    dst[2].Sub(src[2]);
}
