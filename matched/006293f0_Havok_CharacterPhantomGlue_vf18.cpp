// STATUS: 9.1%
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec4 { float x, y, z, w; };
extern "C" void __cdecl Struct_CopyWithZeroTail(Vec4* dst, const Vec4* src);
struct Inner {
    const Vec4* GetPtr();
    void hk_00b59000(const Vec4* v);
};
struct Glue {
    char pad[0x48];
    Inner* m_48;
    void vf18(const Vec4* p);
};
// FUNCTION: 006293f0
void Glue::vf18(const Vec4* p) {
    Vec4 local;
    Struct_CopyWithZeroTail(&local, p);
    const Vec4* cur = m_48->GetPtr();
    Vec4 res;
    res.x = cur->x; res.y = cur->y; res.z = cur->z; res.w = cur->w;
    res.x *= local.x;
    res.y *= local.y;
    res.z *= local.z;
    res.w *= local.w;
    m_48->hk_00b59000(&res);
}
