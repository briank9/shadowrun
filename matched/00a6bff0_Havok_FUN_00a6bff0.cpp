// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the half size of a box; the fourth part is the smallest of the three.
// NAME: hkBoxShape_setHalfExtents_00a6bff0
// FUNCTION: 00a6bff0
struct hkVector4 { float x, y, z, w; __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
static __forceinline float Min1(const float& a, const float& b) { return a < b ? a : b; }
struct Obj { char pad[0x20]; hkVector4 m_v; void setVec(const hkVector4& v); };
void Obj::setVec(const hkVector4& v) { m_v = v; float m = Min1(m_v.x, m_v.y); m_v.w = m; m_v.w = Min1(m_v.z, m); }
