// STATUS: MATCH
// DOES: [AI] Moves a point into the area where an AI character may be; returns the point unchanged when there is no area or it already lies in it.
// FUNCTION: 005c2130
// FLAGS: /O2 /Gy /EHsc
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
template <class T> struct Arr { T* begin; T* end; int size() const { return begin == 0 ? 0 : (int)(end - begin); } bool empty() const { return size() == 0; } };
struct ObjArg { char pad0[0x88]; Arr<int> list; bool fn_59fd60(const Vec3& v, float f); };
static __forceinline bool Bad(ObjArg* a) { return !a || a->list.empty(); }
struct Inner1d8 { char pad0[0x178]; void* m_178; };
struct TargetObj { Vec3 fn_595db0(ObjArg* arg, const Vec3& in, void* extra); };
struct Global3c0 { TargetObj* m_0; };
struct Global1279d80 { char pad0[0x3c0]; Global3c0* m_3c0; };
extern Global1279d80* g_1279d80;
struct Self5c2130 { char pad0[0x1d8]; Inner1d8* m_1d8; Vec3 fn(const Vec3& in, ObjArg* arg); };
Vec3 Self5c2130::fn(const Vec3& in, ObjArg* arg) {
    if (!arg) return in; if (arg->list.empty()) return in;
    if (arg->fn_59fd60(in, 0.0f)) return in;
    return g_1279d80->m_3c0->m_0->fn_595db0(arg, in, m_1d8->m_178);
}
