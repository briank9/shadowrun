// STATUS: PARTIAL (11.7%)
// FUNCTION: 0x00aff680
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[16];
};

struct ObbResult {
    hkVector4 p0;     // +0x00
    hkVector4 p1;     // +0x10
    hkVector4 n0;     // +0x20
    float negDist;    // +0x30
    float dist;       // +0x34
    int feature;      // +0x38
    char pad3c[0x10];
};

extern "C" void __cdecl hk_resetShortFields(void* obj);
extern "C" void __cdecl hk_00a82560(void* obj);
extern "C" int __cdecl hk_testObbSep(void* a, void* b);
extern "C" int __cdecl hk_00afe920(void* buf, unsigned int* feat, hkVector4* out);

struct hkBoxBoxManifold {
    char pad00[0x14];
    hkTransform* m_tA; // +0x14
    hkTransform* m_tB; // +0x18
    char pad1c[0x64];
    char m_data[0x40]; // +0x80

    unsigned char* getClosestPoint(unsigned char* ok, float* out);
};

unsigned char* hkBoxBoxManifold::getClosestPoint(unsigned char* ok, float* out) {
    *ok = 0;
    hk_resetShortFields(this);
    unsigned int feat = 0;
    hk_00a82560(this);
    if (hk_testObbSep(m_data, out) == 0) {
        ObbResult res;
        if (hk_00afe920(&res, &feat, &res.p0) == 2) {
            *ok = 1;
            hkVector4 pos, norm;
            if (res.feature < 3) {
                float* m = m_tB->m;
                pos.x = res.p1.x * m[0] + res.p1.y * m[4] + res.p1.z * m[8] + m[12];
                pos.y = m[9] * res.p1.z + m[1] * res.p1.x + m[5] * res.p1.y + m[13];
                pos.z = res.p1.x * m[2] + m[6] * res.p1.y + m[10] * res.p1.z + m[14];
                float* mf = &m_tA->m[(feat & 0xff) * 4];
                float d = -res.negDist;
                norm.x = d * mf[0];
                norm.y = mf[1] * d;
                norm.z = d * mf[2];
            } else if (res.feature < 7) {
                float* m = m_tA->m;
                pos.x = res.p0.y * m[4] + res.p0.x * m[0] + res.p0.z * m[8] + m[12];
                pos.y = m[9] * res.p0.z + m[1] * res.p0.x + m[5] * res.p0.y + m[13];
                pos.z = res.p0.z * m[10] + m[6] * res.p0.y + m[2] * res.p0.x + m[14];
                float* mf = &m_tB->m[((feat & 0xff) - 4) * 4];
                float d = -res.negDist;
                norm.x = d * mf[0];
                norm.y = mf[1] * d;
                norm.z = d * mf[2];
            } else {
                float* m = m_tA->m;
                pos.x = res.p0.x * m[0] + res.p0.y * m[4] + res.p0.z * m[8] + m[12];
                pos.y = m[9] * res.p0.z + m[1] * res.p0.x + m[5] * res.p0.y + m[13];
                pos.z = res.p0.x * m[2] + m[6] * res.p0.y + m[10] * res.p0.z + m[14];
                norm.x = res.n0.x * m[0] + res.n0.y * m[4] + res.n0.z * m[8];
                norm.y = m[9] * res.n0.z + m[1] * res.n0.x + m[5] * res.n0.y;
                norm.z = res.n0.x * m[2] + m[6] * res.n0.y + m[10] * res.n0.z;
            }
            pos.w = 0.0f;
            if ((unsigned char)feat > 2) {
                float f = -res.dist;
                pos.x += f * norm.x;
                pos.y += norm.y * f;
                pos.z += norm.z * f;
                pos.w += f * res.dist;
            }
            out[0] = pos.x;
            out[1] = pos.y;
            out[2] = pos.z;
            out[3] = pos.w;
            out[4] = norm.x;
            out[5] = norm.y;
            out[6] = norm.z;
            out[7] = res.dist;
        }
    }
    return ok;
}
