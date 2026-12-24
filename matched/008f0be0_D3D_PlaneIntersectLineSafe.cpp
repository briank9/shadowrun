// STATUS: MATCH
// DOES: [Math] Finds the point where a line goes through a plane.
// NAME: Plane_IntersectLine
struct Vec3 {
    float x, y, z;
};
struct Seg { float ax, ay, az, aw; float bx, by, bz, bw; };
struct Plane { float a, b, c, d; void Intersect(Vec3* out, const Seg* seg); };
extern "C" Vec3* __stdcall D3DXPlaneIntersectLine(Vec3* pOut, const Plane* pP, const Vec3* pV1, const Vec3* pV2);
extern const float g_zero;

// FUNCTION: 008f0be0
void Plane::Intersect(Vec3* out, const Seg* seg)
{
    float z = g_zero;
    Vec3 p0;
    Vec3 p1;
    p0.x = seg->bx;
    p0.y = seg->by;
    p0.z = seg->bz;
    p1.x = seg->ax + p0.x;
    p1.y = seg->ay + p0.y;
    p1.z = seg->az + p0.z;
    if (D3DXPlaneIntersectLine(out, this, &p0, &p1) == 0) {
        out->x = z;
        out->y = z;
        out->z = z;
    }
}
