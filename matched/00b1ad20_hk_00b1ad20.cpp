// FUNCTION: 0x00b1ad20
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0; // +0x00
    hkVec4 c1; // +0x10
    hkVec4 c2; // +0x20
    hkVec4 t;  // +0x30
    void setRotationFromQuat(const hkVec4& q); // 0xb42520
};

struct hkBody {
    char m_pad[0xb0];
    hkTransform m_xf; // +0xb0
    hkVec4 m_v0;      // +0xf0
    hkVec4 m_v1;      // +0x100
    hkVec4 m_v2;      // +0x110
    hkVec4 m_q;       // +0x120
    hkVec4 m_local;   // +0x130
};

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
        char f = flags->m_data[i];
        if (f == 1 || f == 2) {
            hkBody* b = list->m_bodies[i];
            hkTransform* xf = &b->m_xf;
            xf->setRotationFromQuat(b->m_q);
            float lx = b->m_local.x;
            float ly = b->m_local.y;
            float lz = b->m_local.z;
            float rx = xf->c1.x * ly + xf->c0.x * lx + xf->c2.x * lz;
            float ry = xf->c1.y * ly + xf->c0.y * lx + xf->c2.y * lz;
            float rz = xf->c1.z * ly + xf->c0.z * lx + xf->c2.z * lz;
            xf->t.x = b->m_v1.x - rx;
            xf->t.y = b->m_v1.y - ry;
            xf->t.z = b->m_v1.z - rz;
            xf->t.w = b->m_v1.w - 0.0f;
        }
    }
}
