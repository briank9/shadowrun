// STATUS: MATCH
// FUNCTION: 00a5bd10
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Tests a ray against a plane and passes a hit to a collector with the normal in world space.
// NAME: hkPlaneShape_castRayWithCollector_00a5bd10
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } };
struct __declspec(align(16)) hkVector4 { float x, y, z, w; void setRotatedDir(const void* t, const hkVector4& v); };
struct Body { int pad[2]; void* xform; };
struct RayOutput { hkVector4 m_normal; float m_hitFraction; int m_extraInfo; int pad18[2]; int m_shapeKeys[8]; int m_shapeKeyIndex;
   __forceinline RayOutput() { m_hitFraction = 1.0f; m_extraInfo = -1; m_shapeKeys[0] = -1; m_shapeKeyIndex = 0; } };
struct Collector { virtual void addHit(const Body& body, const RayOutput& out); float m_earlyOut; };
struct Shape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void castRayWithCollector(const void* input, const Body& body, Collector& c) const; virtual void v4(); virtual void v5(); virtual void v6(); virtual hkBool castRay(const void* input, RayOutput& out) const; };
void Shape::castRayWithCollector(const void* input, const Body& body, Collector& c) const {
    RayOutput ro;
    ro.m_hitFraction = c.m_earlyOut;
    hkBool hit = castRay(input, ro); if (hit) { ro.m_normal.setRotatedDir(body.xform, ro.m_normal); c.addHit(body, ro); }
}
