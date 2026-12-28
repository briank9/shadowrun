// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Gives out the middle of the box shape: zero.
// NAME: hkBoxShape_getCentre
// FUNCTION: 00a6c180
struct Obj {
    void vf(float* out);
};
void Obj::vf(float* out) {
    out[3] = 0.0f;
    out[2] = 0.0f;
    out[1] = 0.0f;
    out[0] = 0.0f;
}
