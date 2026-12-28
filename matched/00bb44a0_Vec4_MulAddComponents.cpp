// STATUS: MATCH
// FUNCTION: 00bb44a0
// FLAGS: /O1 /Gy
// DOES: [Math] Multiplies two vectors part by part and adds a third one.
// NAME: XMVectorMultiplyAdd
struct Vec4 { float x, y, z, w; };
void __stdcall Vec4_MulAdd(Vec4* out, Vec4 a, Vec4 b, Vec4 c) {
    out->x = a.x * b.x + c.x;
    out->y = a.y * b.y + c.y;
    out->z = a.z * b.z + c.z;
    out->w = a.w * b.w + c.w;
}
