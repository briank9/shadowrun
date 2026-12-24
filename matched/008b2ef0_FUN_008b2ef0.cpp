// STATUS: 50.6% (79/79 bytes); eax and edx are swapped for the source pointer and the first stream
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { float x, y, z, w; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V4 { float x, y, z, w; };
struct Src { char pad0[0x24]; int off; int pad28; char* a; char* b; };
struct Dst { char pad0[0x50]; V3 v; V4 q; void Set(const Src* s); };
// DOES: [Math] Copies one three-float vector and one four-float vector out of two streams at the same byte offset.
// FUNCTION: 008b2ef0
void Dst::Set(const Src* s) {
    const int& off = s->off; char* const& pb = s->b;
    v = V3(((float*)(pb + off))[0], ((float*)(pb + off))[1], ((float*)(pb + off))[2]);
    q.x = *(float*)(s->a + off); q.y = *(float*)(s->a + off + 4); q.z = *(float*)(s->a + off + 8); q.w = *(float*)(s->a + off + 12);
}
