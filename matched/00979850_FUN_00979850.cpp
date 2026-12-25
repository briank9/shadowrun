// STATUS: MATCH
// DOES: [Camera] Sets a camera shot to the state 4 and holds the vector at offset 0x194 in place.
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Sub { void call(const V3* a, const V3* b, float f, int zero); };
struct Obj { int state; char pad4[0x48]; Sub sub; char pad4d[0x147]; V3 v; void run(); };
// FUNCTION: 00979850
void Obj::run() {
    state = 4;
    const V3& s = v; V3 t(s.x, s.y, s.z);
    sub.call(&t, &t, 0.0f, 0);
}
