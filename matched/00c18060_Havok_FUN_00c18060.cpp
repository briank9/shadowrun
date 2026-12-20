// STATUS: 15.6% (from twin 00b883e5)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00c18060
struct F4 { float x, y, z, w; F4& Set(float a, float b, float c, float d); };
F4& F4::Set(float a, float b, float c, float d) {
    x = a; y = b; z = c; w = d;
    return *this;
}
