// STATUS: MATCH
// Accumulate a force and its scaled torque: out.force += f; out.torque += m * (r x f). Torque sits at +0xc.
// The accumulated Vec3 goes BY VALUE into the inline add helper (its three loads precede the stores).
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Adds a force at a distance from the centre to a sum of force and turning force.
// NAME: Wrench_AddForceAtPoint
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Wrench { Vec3 force; Vec3 torque; };
__forceinline Vec3 Cross(const Vec3& a, const Vec3& b) { return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
__forceinline Vec3 Mul(const Vec3& a, const Vec3& b) { return Vec3(a.x * b.x, a.y * b.y, a.z * b.z); }
__forceinline void AddTo(Vec3& o, const Vec3& a, Vec3 b) { o.x = a.x + b.x; o.y = a.y + b.y; o.z = a.z + b.z; }

// FUNCTION: 00bc5d20
void FUN_00bc5d20(const Vec3* f, const Vec3* r, const Vec3* m, Wrench* out)
{
    AddTo(out->force, *f, out->force);
    Vec3 c = Cross(*r, *f);
    Vec3 t = Mul(*m, c);
    AddTo(out->torque, t, out->torque);
}
