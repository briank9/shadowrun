// STATUS: MATCH
// DOES: [Physics] Casts a ray through the physics world and tells the ray object that it is done.
struct RayQuery { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual int vf10(); int m_04[3]; int m_10[1]; };
struct WorldInner { int pad0[0x54 / 4]; void* m_54; int pad58[0x14 / 4]; void* m_6c; };
struct RayCasterBase { int pad4[0x3c / 4]; int m_40; int m_44; RayCasterBase() : m_40(0), m_44(0) {} virtual ~RayCasterBase() {} virtual float addBroadPhaseHandle(const void* handle, int castIndex) = 0; };
struct __declspec(align(16)) AdeptWorldRayCaster : RayCasterBase {   // vtable 0x00f304dc
    virtual float addBroadPhaseHandle(const void* handle, int castIndex);
    void castRay(void* broadphase, void* input, void* filter, int cache, int collector);   // 0x00a6ce70
};
struct Owner_60e6d0 { int pad0[0x154 / 4]; WorldInner* m_154; void CastRay(RayQuery* q); };
// FUNCTION: 0060e6d0
void Owner_60e6d0::CastRay(RayQuery* q) {
    AdeptWorldRayCaster caster;
    void* filter = m_154->m_6c; void* broadphase = m_154->m_54;
    caster.castRay(broadphase, q->m_10, filter, 0, q->vf10());
    q->vf08();
}
