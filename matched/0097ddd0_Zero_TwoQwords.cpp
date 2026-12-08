// STATUS: MATCH
struct Quad { float v[4]; Quad() { v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; } };
// FUNCTION: 0097ddd0
void Zero_TwoQwords(Quad* p) {
    Quad z;
    *p = z;
}
