// FUNCTION: 0061fd90
// STATUS: PARTIAL
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct HkObj {
    char pad00[0x1c];
    struct { char pad[8]; char** arr; }* p1c;
    char pad20[0x88];
    int m_idx[4]; // 0xa8..0xb4
    char padb8[0x18];
    float m_scale; // 0xd0
    void __thiscall hk_0061fc80(const hkVec4* p1, int p5, int p6);
    void __thiscall Run(const hkVec4* p1, char p2, int p3, int p4, int p5, int p6);
};
extern "C" void __cdecl Struct_CopyWithZeroTail(void* dst, const void* src);
extern "C" void __cdecl Obj_RegisterInListIfIdle();
void __thiscall HkObj::Run(const hkVec4* p1, char p2, int p3, int p4, int p5, int p6) {
    int idx[4];
    idx[0] = m_idx[0];
    idx[1] = m_idx[1];
    idx[2] = m_idx[2];
    idx[3] = m_idx[3];
    hkVec4 v;
    Struct_CopyWithZeroTail(&v, p1);
    float s = m_scale;
    v.x *= s; v.y *= s; v.z *= s; v.w *= s;
    if (v.x * v.x + v.y * v.y + v.z * v.z > 200.0f) {
        hk_0061fc80(p1, p5, p6);
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (idx[i] != -1) {
            char* obj = p1c->arr[idx[i]];
            char buf[28];
            Struct_CopyWithZeroTail(buf, &p2);
            Obj_RegisterInListIfIdle();
            typedef void (__thiscall *Fn)(void*, const hkVec4*, void*);
            void* sub = *(void**)(obj + 0xa0);
            ((Fn)((*(void***)sub)[0x48 / 4]))(sub, &v, buf);
            Obj_RegisterInListIfIdle();
        }
    }
}
