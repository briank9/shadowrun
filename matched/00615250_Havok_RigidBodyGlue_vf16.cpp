// STATUS: MATCH 00615250
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Returns speed and spin of a rigid body.
// NAME: Havok::RigidBodyGlue::GetVelocities
// BATCH: fresh_0433
// FUNCTION: 00615250
struct __declspec(align(16)) hkVec4_00615250 {
    float x, y, z, w;
};
void __cdecl Vec3_Copy_00609fb0(void* dst, const void* src);
struct Body_00615250 {
    unsigned char pad[0x180];
    hkVec4_00615250 pos;
    hkVec4_00615250 rot;
};
struct RigidBodyGlue_00615250 {
    unsigned char pad[0x18];
    Body_00615250* m_body;
    void vf16(void* outPos, void* outRot);
};
void RigidBodyGlue_00615250::vf16(void* outPos, void* outRot) {
    hkVec4_00615250 p, r;
    Body_00615250* b = m_body;
    p.x = b->pos.x; p.y = b->pos.y; p.z = b->pos.z; p.w = b->pos.w;
    r.x = b->rot.x; r.y = b->rot.y; r.z = b->rot.z; r.w = b->rot.w;
    Vec3_Copy_00609fb0(outPos, &p);
    Vec3_Copy_00609fb0(outRot, &r);
}
