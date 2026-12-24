// STATUS: MATCH
// DOES: [Characters] Returns the direction in which a character looks.
// NAME: sr::Biped::GetLookDirection
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& Vec3_Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
inline const Vec3& Vec3_UnitZ() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }

struct Mat3 {
    Vec3 r[3];
    void SetFromEulerAngles(const Vec3* e);   // 0x4f11a0
};

struct Obj {
    char pad_0[0x3b8];
    Vec3 euler;     // +0x3b8
    void RotateVectorByEuler(Vec3* out);
};

// FUNCTION: 007af330
void Obj::RotateVectorByEuler(Vec3* out)
{
    __declspec(align(16)) Mat3 m;
    m.SetFromEulerAngles(&euler);
    Vec3_Zero();
    const Vec3& v = Vec3_UnitZ();
    double a = v.x * m.r[0].x;
    out->x = a + v.y * m.r[1].x + v.z * m.r[2].x;
    out->y = v.x * m.r[0].y + v.y * m.r[1].y + v.z * m.r[2].y;
    out->z = v.x * m.r[0].z + v.y * m.r[1].z + v.z * m.r[2].z;
}
