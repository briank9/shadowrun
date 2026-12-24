// STATUS: MATCH
// FUNCTION: 0x0062c4f0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Casts a ray against the body of a character.
// NAME: Havok::CharacterPhantomGlue::CastRay

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct Transform {
    float m[3][4];
    float tx, ty, tz, tw;
};

struct TargetObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void cast(void* out, void* body, void* extra);
};

struct PoseHelper {
    void slerpPose(float t, Transform* out);
};

struct AnimNode {
    char pad[0xa0];
    PoseHelper m_pose;
};

struct BodyInfo {
    TargetObj* m_target;    // 0x00
    int m_pad0;             // 0x04
    void* m_matSrc;         // 0x08
    int m_pad1;             // 0x0c
    signed char m_off;      // 0x10
    char m_pad2[7];         // 0x11
    unsigned char m_flag;   // 0x18
};

struct RayIn {
    Vec4 m_from;            // 0x00
    Vec4 m_to;              // 0x10
    int m_pad;              // 0x20
    int m_key;              // 0x24
};

struct RayOut {
    Vec4 m_from;            // 0x00
    Vec4 m_to;              // 0x10
    int m_key;              // 0x20
};

struct GlobalMgrInner {
    char pad[0x10];
    float m_time;
};

struct GlobalMgr {
    char pad[0x8];
    GlobalMgrInner* m_inner;
};

struct GameWorld {
    char pad[0x154];
    GlobalMgr* m_mgr;
};

extern GameWorld* g_world;

struct Mat4CopyHelper {
    void copy(void* src);
};

struct CharacterPhantomGlue {
    void vf27(BodyInfo* body, RayOut* out, RayIn* in, void* extra);
};

void CharacterPhantomGlue::vf27(BodyInfo* body, RayOut* out, RayIn* in, void* extra) {
    TargetObj* __restrict target = body->m_target;
    if (!target) return;

    __declspec(align(16)) Transform t;
    AnimNode* node = 0;
    if (body->m_flag == 1) {
        node = (AnimNode*)((char*)body + body->m_off);
    }
    if (node) {
        node->m_pose.slerpPose(g_world->m_mgr->m_inner->m_time, &t);
    } else {
        ((Mat4CopyHelper*)&t)->copy(body->m_matSrc);
    }

    out->m_key = in->m_key;
    float dx = (float)((double)in->m_from.x - (double)t.tx);
    float dy = (float)((double)in->m_from.y - (double)t.ty);
    float dz = (float)((double)in->m_from.z - (double)t.tz);
    out->m_from.x = (float)((double)t.m[0][1] * (double)dy + (double)t.m[0][0] * (double)dx + (double)t.m[0][2] * (double)dz);
    out->m_from.y = (float)((double)t.m[1][1] * (double)dy + (double)t.m[1][0] * (double)dx + (double)t.m[1][2] * (double)dz);
    out->m_from.z = (float)((double)t.m[2][1] * (double)dy + (double)t.m[2][0] * (double)dx + (double)t.m[2][2] * (double)dz);
    out->m_from.w = 0.0f;

    dx = (float)((double)in->m_to.x - (double)t.tx);
    dy = (float)((double)in->m_to.y - (double)t.ty);
    dz = (float)((double)in->m_to.z - (double)t.tz);
    out->m_to.x = (float)((double)t.m[0][1] * (double)dy + (double)t.m[0][0] * (double)dx + (double)t.m[0][2] * (double)dz);
    out->m_to.y = (float)((double)t.m[1][1] * (double)dy + (double)t.m[1][0] * (double)dx + (double)t.m[1][2] * (double)dz);
    out->m_to.z = (float)((double)t.m[2][1] * (double)dy + (double)t.m[2][0] * (double)dx + (double)t.m[2][2] * (double)dz);
    out->m_to.w = 0.0f;

    target->cast(out, body, extra);
}
