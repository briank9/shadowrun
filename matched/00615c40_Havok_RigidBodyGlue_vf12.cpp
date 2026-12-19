// STATUS: 4.9% partial
// FUNCTION: 00615c40
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
#include <math.h>

extern char* DAT_012790c4;
struct R615_World {
    virtual void vf00();
    virtual void vf58(void* body);
};
extern R615_World* DAT_01279074;

struct R615_Vec3 {
    float x, y, z;
};

struct R615_Body {
    virtual void vf00();
    virtual void vf90(float* basis);
    virtual void vf130(unsigned int mask, void** arr);
    char pad04[0x24];
    unsigned int m_flags;
};

struct R615_Anim {
    void __thiscall Thunk_AnimSlerpTransformPose(float t, void* out);
};

extern "C" void __cdecl hk_00609ef0(float* out, void* xf);

struct R615_Node {
    char pad00[0x30];
    unsigned char b30;
    unsigned char b31;
    unsigned char b32;
    unsigned char b33;
};

struct RigidBodyGlue {
    virtual void vf00();
    virtual void vf98(int idx);
    char pad04[0x14];
    char* m_18;
    char pad1c[0x0c];
    unsigned int m_mask;
    R615_Node* m_nodes;

    void __thiscall vf12(R615_Body* body);
};

void __thiscall RigidBodyGlue::vf12(R615_Body* body) {
    char xf[76];
    float t = *(float*)(*(char**)(*(char**)(DAT_012790c4 + 0x154) + 8) + 0x10);
    ((R615_Anim*)(m_18 + 0xa0))->Thunk_AnimSlerpTransformPose(t, xf);
    float m[9];
    hk_00609ef0(m, xf);
    float l0 = 1.0f / sqrtf(m[0]*m[0] + m[1]*m[1] + m[2]*m[2]);
    m[0] *= l0; m[1] *= l0; m[2] *= l0;
    float l1 = 1.0f / sqrtf(m[3]*m[3] + m[4]*m[4] + m[5]*m[5]);
    m[3] *= l1; m[4] *= l1; m[5] *= l1;
    m[6] = m[5]*m[1] - m[4]*m[2];
    m[7] = m[3]*m[2] - m[5]*m[0];
    m[8] = m[4]*m[0] - m[3]*m[1];
    unsigned char b = (unsigned char)(body->m_flags >> 24);
    body->vf90(m);
    if ((b & 7) == 0) {
        body->m_flags = (body->m_flags & 0xf9ffffffu) | 0x01000000u;
        DAT_01279074->vf58(body);
    }
    if (m_mask) {
        body->vf130(m_mask, (void**)&m_nodes);
        unsigned int mask = m_mask;
        int i = 0;
        while (mask) {
            if (mask & 1) {
                m_nodes[i].b30 = 0;
            }
            if (m_nodes[i].b32 && (mask & 1)) {
                vf98(i);
            }
            ++i;
            mask >>= 1;
        }
    }
}
