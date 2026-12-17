// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Havok: thiscall float4 setter, x87 copies of the four float arguments into this[0..3]; returns this (eax).
struct Vec4Set {
    float x;
    float y;
    float z;
    float w;
    Vec4Set* Set(float a, float b, float c, float d);
};

// FUNCTION: 00b3d3f0
Vec4Set* Vec4Set::Set(float a, float b, float c, float d) {
    x = a;
    y = b;
    z = c;
    w = d;
    return this;
}
