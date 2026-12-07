// STATUS: MATCH
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
struct Base { char pad[0x40]; void Reset(); };
struct Bot : Base { Vec3 target; void ResetAll(); void Next(); };
// FUNCTION: 0083dee0 ?ResetAll@Bot@@QAEXXZ
void Bot::ResetAll() { Base::Reset(); target = Big(); Next(); }
