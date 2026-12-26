// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies a normal and works out the distance along it.
// NAME: hkGsk_copyPlaneAndDistance_00b06180
struct __declspec(align(16)) Vector {
    float x, y, z, w;
    float dot(const Vector& a) const { return x * a.x + y * a.y + z * a.z; }
    void set(const Vector& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};

// FUNCTION: 00b06180
static __declspec(noinline) float Quat_CopyAndDotDelta(const Vector& p, const Vector& base, const Vector& src, Vector& out)
{
    Vector delta;
    delta.x = p.x - base.x;
    delta.y = p.y - base.y;
    delta.z = p.z - base.z;
    out.set(src);
    return out.dot(delta);
}

float distanceToPlane(const Vector& base, const Vector& p, const Vector& src, Vector& out)
{
    return Quat_CopyAndDotDelta(p, base, src, out);
}
