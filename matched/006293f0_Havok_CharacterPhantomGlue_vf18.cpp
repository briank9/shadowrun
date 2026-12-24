// STATUS: 99.0% (9.1% -> 99.0%)
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Scales the linear velocity of the character proxy per axis by a given vector.
// FUNCTION: 006293f0
struct __declspec(align(16)) Vec4 { float x, y, z, w;
    __forceinline Vec4() {}
    __forceinline Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void Mul(const Vec4& o) { x *= o.x; y *= o.y; z *= o.z; w *= o.w; }
    __forceinline Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Vec3;
void __cdecl Vec3ToVec4(Vec4* out, const Vec3* in);        // 0x609fd0
struct CharacterProxy {
    const Vec4& getLinearVelocity() const;                 // 0xb58ff0
    void setLinearVelocity(const Vec4& v);                 // 0xb59000
};
struct CharacterPhantomGlue { char pad0[0x48]; CharacterProxy* m_proxy; void vf18(const Vec3& s); };
void CharacterPhantomGlue::vf18(const Vec3& s) {
    Vec4 k;
    Vec3ToVec4(&k, &s);
    Vec4 v(m_proxy->getLinearVelocity());
    v.Mul(k);
    m_proxy->setLinearVelocity(v);
}
