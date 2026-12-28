// STATUS: MATCH
// DOES: [Physics] Gives out three zeros as the speed of an object; what it reads from the body before that is not used.
// NAME: SkeletonGlue_GetVelocity_0076eac0
// v3: tmp[2] at offset 0 (not +4) so lea eax, [esp+4] matches!
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern const float g_zero;
extern void __cdecl Helper609fb0(void* out, void* p);
struct Inner { char pad_0[0x10]; signed char off; char pad_11[7]; unsigned char flag; };
struct Owner { char pad_0[0xb0]; Inner* inner; void GetDefault(Vec3* out); };
// FUNCTION: 0076eac0 ?GetDefault@Owner@@QAEXPAUVec3@@@Z
void Owner::GetDefault(Vec3* out) {
    Inner* in = inner;
    if (in->flag == 1) {
        char* q = (char*)in + in->off;
        if (q) { struct { int tmp[2]; int pad; } t; Helper609fb0(t.tmp, q + 0x180); }
    }
    static Vec3 s(g_zero, g_zero, g_zero);
    *out = s;
}
