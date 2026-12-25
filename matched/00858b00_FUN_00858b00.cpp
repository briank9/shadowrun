// STATUS: MATCH
// DOES: [AI] Picks a plan for an attacking team that has the artifact: the nearest one, or one by chance.
// FUNCTION: 00858b00
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Obj { char m_pad[0x40]; int m_f40;
    void callA(int p1, int p2, void* p40, int p7, int p8); void callB(int p1, int p2, void* p40, Vec3 v, int p7, int p8);
    void fun(int p1, int p2, bool flag, Vec3 v, int p7, int p8); };
void Obj::fun(int p1, int p2, bool flag, Vec3 v, int p7, int p8) { if (flag) callA(p1, p2, &m_f40, p7, p8); else callB(p1, p2, &m_f40, v, p7, p8); }
