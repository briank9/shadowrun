// STATUS: MATCH
// FILLER: J_() returns its value unchanged and emits no code; it raises the register priority of the source pointer (eax instead of edx).
// FLAGS: /O2 /Gy /arch:SSE2
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct V3 { float x, y, z, w; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V4 { float x, y, z, w; };
struct Src { char pad0[0x24]; int off; int pad28; char* a; char* b; };
struct Dst { char pad0[0x50]; V3 v; V4 q; void Set(const Src* s); };
// DOES: [Math] Copies one three-float vector and one four-float vector out of two streams at the same byte offset.
// FUNCTION: 008b2ef0
void Dst::Set(const Src* s) {
    const Src* z = J_(s); // FILLER: see the header
    const int& off = z->off; char* const& pb = z->b;
    v = V3(((float*)(pb + off))[0], ((float*)(pb + off))[1], ((float*)(pb + off))[2]);
    q.x = *(float*)(z->a + off); q.y = *(float*)(z->a + off + 4); q.z = *(float*)(z->a + off + 8); q.w = *(float*)(z->a + off + 12);
}
