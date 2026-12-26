// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Math] Works out several dot products at once.
// NAME: hkVector4_dotSeveral_00af8b60
struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

// FUNCTION: 00af8b60
void __cdecl dot3_quad(const Vec3* a0, const Vec3* b0, const Vec3* a1, const Vec3* b1,
                       const Vec3* a2, const Vec3* b2, const Vec3* a3, const Vec3* b3, Vec4* out)
{
    out->x = a0->x * b0->x + a0->y * b0->y + a0->z * b0->z;
    out->y = a1->x * b1->x + a1->y * b1->y + a1->z * b1->z;
    out->z = a2->x * b2->x + a2->y * b2->y + a2->z * b2->z;
    out->w = a3->x * b3->x + a3->y * b3->y + a3->z * b3->z;
}
