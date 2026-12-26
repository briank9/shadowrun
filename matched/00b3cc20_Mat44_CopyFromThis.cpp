// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Writes a transform as 16 numbers, column after column.
// NAME: hkTransform_get4x4ColumnMajor
struct Vec {
    float x, y, z, w;
};
struct Mat44 {
    Vec rows[4];
    void CopyFromThis(float*) const;
};

// FUNCTION: 00b3cc20
void Mat44::CopyFromThis(float* output) const {
    for (int i = 0; i < 4; ++i) {
        output[0] = rows[i].x;
        output[1] = rows[i].y;
        output[2] = rows[i].z;
        output[3] = 0.0f;
        output += 4;
    }
    output[-1] = 1.0f;
}
