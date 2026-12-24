// STATUS: MATCH
// DOES: [Physics] Recomputes the transform of every flagged body from its rotation and centre of mass.
// FLAGS: /O2 /Gy /EHs-c- /GS-
// FUNCTION: 0x00b1ad20
#include <iso646.h>
struct hkTransform;
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void rot(const hkTransform& t, const hkVec4& v);
    __forceinline void rot2(const hkTransform& t, const hkVec4& v);
    __forceinline void rot3(const hkTransform& t, const hkVec4& v);
    __forceinline void sub(const hkVec4& a, const hkVec4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct hkTransform {
    hkVec4 c0, c1, c2, t;
    void setRotationFromQuat(const hkVec4& q); // 0xb42520
};
__forceinline void hkVec4::rot(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    x = t.c0.x * v0 + t.c1.x * v1 + t.c2.x * v2;
    y = t.c0.y * v0 + t.c1.y * v1 + t.c2.y * v2;
    z = t.c0.z * v0 + t.c1.z * v1 + t.c2.z * v2;
    w = 0.0f;
}
__forceinline void hkVec4::rot2(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    float r0 = t.c0.x * v0 + t.c1.x * v1 + t.c2.x * v2;
    float r1 = t.c0.y * v0 + t.c1.y * v1 + t.c2.y * v2;
    float r2 = t.c0.z * v0 + t.c1.z * v1 + t.c2.z * v2;
    x = r0; y = r1; z = r2; w = 0.0f;
}
__forceinline void hkVec4::rot3(const hkTransform& t, const hkVec4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    x = t.c1.x * v1 + t.c0.x * v0 + t.c2.x * v2;
    y = t.c1.y * v1 + t.c0.y * v0 + t.c2.y * v2;
    z = t.c1.z * v1 + t.c0.z * v0 + t.c2.z * v2;
    w = 0.0f;
}
struct Motion { hkTransform xf; hkVec4 m_v0, m_v1, m_v2, m_q, m_local; __forceinline void setRot(const hkVec4& q) { xf.setRotationFromQuat(q); } };
struct hkBody { char m_pad[0xb0]; Motion m_motion; };

struct hkBodyList {
    char m_pad[0x4c];
    hkBody** m_bodies; // +0x4c
    int m_numBodies;   // +0x50
};

struct hkCharArray {
    char* m_data;
};

void __cdecl hk_00b1ad20(hkBodyList* list, hkCharArray* flags) {
    for (int i = 0; i < list->m_numBodies; ++i) {
        char f = flags->m_data[i]; if (f == 1 or f == 2) {
            Motion* m = &list->m_bodies[i]->m_motion;
            m->setRot(m->m_q);
            hkVec4 r; r.rot(m->xf, m->m_local); m->xf.t.sub(m->m_v1, r);
        }
    }
}
