// STATUS: MATCH
// DOES: [Physics] Copies a 4x4 matrix of the physics engine into a 4x3 matrix of the game and leaves out the fourth column.
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};
struct Mat34 {
    Vec4 cols[4];
};

// FUNCTION: 00609ef0
void Havok_hk_00609ef0(float* out, const Mat34* m) {
    out[0] = m->cols[0].x; out[1] = m->cols[0].y; out[2] = m->cols[0].z;
    out[3] = m->cols[1].x; out[4] = m->cols[1].y; out[5] = m->cols[1].z;
    out[6] = m->cols[2].x; out[7] = m->cols[2].y; out[8] = m->cols[2].z;
    out[9] = m->cols[3].x; out[10] = m->cols[3].y; out[11] = m->cols[3].z;
}
