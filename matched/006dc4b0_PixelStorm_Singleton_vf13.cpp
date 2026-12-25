// STATUS: MATCH
// DOES: [Particles] Prepares the only particle of an effect: places it at the start point, moved by the matrix of the effect, and clears the vector at offset 0x44.
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 { float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& ZeroV() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
struct Mat { float m[12]; };
struct Node { char pad_0[0x90]; Mat mat; };
struct Src { char pad_0[0xf4]; Node* node; char pad_f8[0x1c4 - 0xf8]; float x, y, z; };
struct Out { char pad_0[0x34]; float px, py, pz; char pad_40[4]; Vec3 v; };
struct Base { void vf13(int a1, int a2, Src* s, Out* o, int a5, float a6); };
struct Singleton : Base { void vf13(int a1, int a2, Src* s, Out* o, int a5, float a6); };
// FUNCTION: 006dc4b0
void Singleton::vf13(int a1, int a2, Src* s, Out* o, int a5, float a6) {
    Base::vf13(a1, a2, s, o, a5, a6);
    const Mat* m = &s->node->mat;
    o->v = ZeroV();
    o->px = (double)m->m[3] * s->y + (double)s->x * m->m[0] + (double)m->m[6] * s->z + (double)m->m[9];
    o->py = (double)m->m[4] * s->y + (double)m->m[1] * s->x + (double)m->m[7] * s->z + (double)m->m[10];
    o->pz = (double)m->m[5] * s->y + (double)m->m[2] * s->x + (double)m->m[8] * s->z + (double)m->m[11];
}
