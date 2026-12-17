// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b7faf1
struct F4 { float x, y, z, w; F4& Set(float a, float b, float c, float d); };
F4& F4::Set(float a, float b, float c, float d) {
    x = a; y = b; z = c; w = d;
    return *this;
}
