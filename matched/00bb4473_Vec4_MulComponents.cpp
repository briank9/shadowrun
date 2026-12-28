// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Multiplies two vectors part by part.
// NAME: XMVectorMultiply
// FUNCTION: 00bb4473
struct Vec4 { float x, y, z, w; };
Vec4* __stdcall Vec4_MulComponents(Vec4* out, Vec4 a, Vec4 b) {
    out->x = a.x * b.x;
    out->y = a.y * b.y;
    out->z = a.z * b.z;
    out->w = a.w * b.w;
    return out;
}
