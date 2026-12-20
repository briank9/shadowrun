// STATUS: PARTIAL (0.9%)
// FUNCTION: 0x0061e9c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct HandleEntry {
    void* ptr;
    unsigned int gen;
};
extern HandleEntry g_HandleTable[];

struct __declspec(align(16)) Vec3 {
    float x, y, z;
};

struct Transform3x4 {
    float m[12];
};

struct ObjRef {
    char pad00[0x14];
    unsigned int m_handle;
};

struct MidObj {
    char pad00[0x60];
    unsigned int m_handle;
};

struct BodyObj {
    char pad00[0xc0];
    Transform3x4 m_mat;
    char padF0[0x14c];
    int m_numTransforms;
    char pad240[0x20];
    Transform3x4* m_transforms;
};

struct hk_0061e9c0_cls {
    char pad00[0xa0];
    int m_idA;
    int m_idB;
    char padA8[0x30];
    ObjRef* m_ref;
    char padDc[0x3b];
    unsigned char m_flag;

    void calcTransform(float* out, int id);
};

static inline void mulMat3x4(float* out, const float* a, const float* b) {
    float r0 = b[0]*a[0] + b[1]*a[3] + b[2]*a[6];
    float r1 = b[0]*a[1] + b[1]*a[4] + b[2]*a[7];
    float r2 = b[0]*a[2] + b[1]*a[5] + b[2]*a[8];
    float r3 = b[3]*a[0] + b[4]*a[3] + b[5]*a[6];
    float r4 = b[3]*a[1] + b[4]*a[4] + b[5]*a[7];
    float r5 = b[3]*a[2] + b[4]*a[5] + b[5]*a[8];
    float r6 = b[6]*a[0] + b[7]*a[3] + b[8]*a[6];
    float r7 = b[6]*a[1] + b[7]*a[4] + b[8]*a[7];
    float r8 = b[6]*a[2] + b[7]*a[5] + b[8]*a[8];
    float r9  = b[9]*a[0] + b[10]*a[3] + b[11]*a[6] + a[9];
    float r10 = b[9]*a[1] + b[10]*a[4] + b[11]*a[7] + a[10];
    float r11 = b[9]*a[2] + b[10]*a[5] + b[11]*a[8] + a[11];
    out[0]=r0; out[1]=r1; out[2]=r2;
    out[3]=r3; out[4]=r4; out[5]=r5;
    out[6]=r6; out[7]=r7; out[8]=r8;
    out[9]=r9; out[10]=r10; out[11]=r11;
}

void hk_0061e9c0_cls::calcTransform(float* out, int id) {
    unsigned int h1 = m_ref->m_handle;
    HandleEntry e1 = g_HandleTable[h1 & 0xffff];
    MidObj* m = ((unsigned __int64)e1.gen == (unsigned __int64)h1) ? (MidObj*)e1.ptr : 0;

    unsigned int h2 = m->m_handle;
    HandleEntry e2 = g_HandleTable[h2 & 0xffff];
    BodyObj* b = ((unsigned __int64)e2.gen == (unsigned __int64)h2) ? (BodyObj*)e2.ptr : 0;

    __declspec(align(16)) Transform3x4 acc;
    acc.m[0] = 1.0f; acc.m[1] = 0.0f; acc.m[2] = 0.0f;
    acc.m[3] = 0.0f; acc.m[4] = 1.0f; acc.m[5] = 0.0f;
    acc.m[6] = 0.0f; acc.m[7] = 0.0f; acc.m[8] = 1.0f;
    acc.m[9] = 0.0f; acc.m[10] = 0.0f; acc.m[11] = 0.0f;

    if (!m_flag || (id != m_idA && id != m_idB)) {
        mulMat3x4(acc.m, acc.m, b->m_mat.m);
        if (id != 0 && b->m_numTransforms > 1) {
            for (int i = 1; i < b->m_numTransforms; ++i) {
                mulMat3x4(acc.m, acc.m, b->m_transforms[i].m);
                if (i == id) {
                    break;
                }
            }
        }
    }
    for (int k = 0; k < 12; ++k) out[k] = acc.m[k];
}
