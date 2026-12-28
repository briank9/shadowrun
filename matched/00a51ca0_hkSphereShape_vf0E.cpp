// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Gives out the zero vector (virtual function 14 of the sphere: its middle).
// NAME: hkSphereShape_getCentrePoint_00a51ca0
// FUNCTION: 00a51ca0
struct Obj {
    void vf(float* out);
};
void Obj::vf(float* out) {
    out[3] = 0.0f;
    out[2] = 0.0f;
    out[1] = 0.0f;
    out[0] = 0.0f;
}
