// STATUS: MATCH
// NOTE: static function: the object comes in eax. caller() is only there so that the compiler keeps it.
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the squared turning speed times a squared radius plus the squared speed.
// NAME: hkMotion_GetKineticEnergy_00ad5840
struct hkVector4 { float x, y, z, w;
  __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; } };
struct Obj { char pad[0xe0]; hkVector4 m_a, m_b; };
// FUNCTION: 00ad5840
static __declspec(noinline) float hk_00ad5840(const Obj* o, float s)
{
    const hkVector4& b = o->m_b;
    const hkVector4& a = o->m_a;
    return b.dot3(b) * (s * s) + a.dot3(a);
}
extern float g_out;
extern Obj* g_obj;
void caller() {
    g_out = hk_00ad5840(g_obj, g_out);
    g_out += hk_00ad5840(g_obj, 1.0f);
}
