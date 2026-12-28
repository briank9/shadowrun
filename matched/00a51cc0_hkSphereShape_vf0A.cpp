// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Gives out the first corner point of a sphere: zero.
// NAME: hkSphereShape_getFirstVertex
// FUNCTION: 00a51cc0
struct Obj {
    void vf(float* out);
};
void Obj::vf(float* out) {
    out[3] = 0.0f;
    out[2] = 0.0f;
    out[1] = 0.0f;
    out[0] = 0.0f;
}
