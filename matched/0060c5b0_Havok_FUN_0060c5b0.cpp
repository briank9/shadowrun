// STATUS: MATCH
// DOES: [Math] Moves a point from the world into the space of a matrix that turns and moves it.
// FUNCTION: 0x0060c5b0
struct Vec4_0060c5b0 {
    float x, y, z, w;
    void SetTransformedInversePos(const float* t, const Vec4_0060c5b0* v);
};
void Vec4_0060c5b0::SetTransformedInversePos(const float* t, const Vec4_0060c5b0* v) {
    float dx = v->x - t[12];
    float dy = v->y - t[13];
    float dz = v->z - t[14];
    x = t[1] * dy + t[0] * dx + t[2] * dz;
    y = t[5] * dy + t[4] * dx + t[6] * dz;
    z = t[9] * dy + t[8] * dx + t[10] * dz;
    w = 0.0f;
}
