// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Works out the place of a character from the place of its ragdoll, not below a given height.
// NAME: Havok::RagDoll::GetCharacterPosition
// NOTE: the member's `__restrict` only tells cl that writes through `out` do not change the object (load order).
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct hkTransform { hkVector4 c0, c1, c2, c3; };
struct hkMotionState { void approxTransformAt(float time, hkTransform& out); };
struct hkEntity { char pad[0xa0]; hkMotionState m_motionState; };
struct EntityList { char pad[8]; hkEntity** arr; };
struct SubA { char pad[0x10]; float m_currentTime; };
struct SubB { char pad[0x08]; SubA* p8; };
struct GlobalObj { char pad[0x154]; SubB* p154; };
extern GlobalObj* DAT_012790c4;
struct HkObj {
    char pad00[0x1c];
    EntityList* p1c;
    char pad20[0x20];
    hkVector4 m_base;
    void Run(hkVector4& out, const hkVector4& p2) __restrict;
};
// FUNCTION: 0061e080
void HkObj::Run(hkVector4& out, const hkVector4& p2) __restrict {
    hkTransform xf;
    p1c->arr[0]->m_motionState.approxTransformAt(DAT_012790c4->p154->p8->m_currentTime, xf);
    const hkVector4& pos = xf.c3;
    out.setSub4(pos, m_base);
    float floorY = p2(1);
    if (out(1) < floorY) {
        out = pos;
        m_base(1) = out(1) - floorY;
        if (m_base(1) < 0.0f) m_base(1) = 0.0f;
        out.setSub4(pos, m_base);
    }
}
