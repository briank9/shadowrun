// STATUS: MATCH
// DOES: [Physics] Always returns the zero vector; the speed of the body is read, but the result is not used.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern const float g_zero;
extern void __cdecl Helper609fb0(void* out, void* p);
struct Inner { char pad_0[0x10]; signed char off; char pad_11[7]; unsigned char flag; };
struct Owner { char pad_0[0xb0]; Inner* inner; void GetDefault(Vec3* out); };
// FUNCTION: 0060bd50 ?GetDefault@Owner@@QAEXPAUVec3@@@Z
void Owner::GetDefault(Vec3* out) {
    Inner* in = inner;
    if (in->flag == 1) {
        char* q = (char*)in + in->off;
        if (q) { int tmp[3]; Helper609fb0(tmp, q + 0x180); }
    }
    static Vec3 s(g_zero, g_zero, g_zero);
    *out = s;
}
