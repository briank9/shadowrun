// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Reads a transform from 16 numbers, column after column.
// NAME: hkTransform_set4x4ColumnMajor
struct Vector {
    float x, y, z, w;
    void setXYZ(const Vector& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = 0.0f;
    }
};
struct Affine { Vector x, y, z, translation; };
struct Matrix4 {
    Vector columns[4];
    void copyFromAffine(const Affine&);
};

// FUNCTION: 00b3cc90
void Matrix4::copyFromAffine(const Affine& m) {
    columns[0].setXYZ(m.x);
    columns[1].setXYZ(m.y);
    columns[2].setXYZ(m.z);
    columns[3].setXYZ(m.translation);
    columns[3].w = 1.0f;
}
