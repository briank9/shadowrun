// STATUS: MATCH
// DOES: [Math] Returns the middle of a box: half of the sum of its two corners.
extern const float g_mixScale;
struct Mix6 {
    float m[6];
    void Calc(float* out) const;
};
// FUNCTION: 004e6130
void Mix6::Calc(float* out) const {
    float k = g_mixScale;
    out[0] = (m[3] + m[0]) * k;
    out[1] = (m[4] + m[1]) * k;
    out[2] = (m[5] + m[2]) * k;
}
