// STATUS: MATCH
// DOES: [Physics] Copies all spheres of a Havok multi-sphere shape to the output buffer and returns the buffer.
// FLAGS: /O2 /Gy
struct hkVector4 { float x, y, z, w; };
static __forceinline void cp(hkVector4& o, const hkVector4& v) { o.x = v.x; o.y = v.y; o.z = v.z; o.w = v.w; }
struct hkMultiSphereShape { char pad[0x10]; int m_numSpheres; char pad2[0xc]; hkVector4 m_spheres[8]; hkVector4* vf09(hkVector4* out); };
// FUNCTION: 00a5f160
hkVector4* hkMultiSphereShape::vf09(hkVector4* out)
{
    for (int i = 0; i < m_numSpheres; i++) cp(out[i], m_spheres[i]);
    return out;
}
