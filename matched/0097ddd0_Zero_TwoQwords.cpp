// STATUS: MATCH
// DOES: [Network] Sets the 8-byte values at offsets 0 and 8 of the given record to zero.
struct Quad { float v[4]; Quad() { v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; } };
// FUNCTION: 0097ddd0
void Zero_TwoQwords(Quad* p) {
    Quad z;
    *p = z;
}
