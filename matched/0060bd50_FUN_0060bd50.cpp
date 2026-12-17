// STATUS: 95.0% still differs: arg-register choice (lea eax vs add ecx) and tmp lea reg; g_zero = 0.0f at .rdata 0xf1b18c
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern const float g_zero;
extern void __cdecl Helper609fb0(void* p, void* out);
struct Inner { char pad_0[0x10]; signed char off; char pad_11[7]; unsigned char flag; };
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Owner { char pad_0[0xb0]; Inner* inner; void GetDefault(Vec3* out); };
// FUNCTION: 0060bd50 ?GetDefault@Owner@@QAEXPAUVec3@@@Z
void Owner::GetDefault(Vec3* out) {
    Inner* in = inner;
    if (in->flag == 1) {
        char* q = (char*)in + in->off;
        if (q) { struct { int pad; int tmp[2]; } t; Helper609fb0(Tn(q + 0x180), t.tmp); }
    }
    static Vec3 s(g_zero, g_zero, g_zero);
    *out = s;
}
