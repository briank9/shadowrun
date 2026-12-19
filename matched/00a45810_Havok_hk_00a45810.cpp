// STATUS: 16.7%
// FLAGS: /O2 /Gy /EHsc /GS
struct hkVector4 {
    float x, y, z, w;
};

struct hkQsTransform {
    hkVector4 m_translation; // +0x00
    hkVector4 m_rotation;    // +0x10
    hkVector4 m_scale;       // +0x20
};

struct MaskInfo {
    unsigned int numTracks;   // +0x00
    unsigned short* masks;    // +0x04
    const float* staticData;  // +0x08
};

// FUNCTION: 00a45810
void hk_00a45810(const MaskInfo* info, const float* dynData, hkQsTransform* out) {
    const float* s = info->staticData;
    unsigned int i = 0;
    while (i < info->numTracks) {
        unsigned int m = info->masks[i];
        unsigned int bits = m >> 6;
        hkQsTransform& t = out[i];

        if ((m & 0x3) != 2) {
            float v;
            v = (bits & 0x4) ? *dynData++ : *s++;
            t.m_translation.x = v;
            v = (bits & 0x2) ? *dynData++ : *s++;
            t.m_translation.y = v;
            if (bits & 0x1) {
                v = *dynData++;
                t.m_translation.z = v;
            } else {
                v = *s++;
                t.m_translation.z = v;
            }
        } else {
            t.m_translation.w = 0.0f;
            t.m_translation.z = 0.0f;
            t.m_translation.y = 0.0f;
            t.m_translation.x = 0.0f;
        }

        if ((m & 0xc) != 8) {
            float v;
            v = (bits & 0x40) ? *dynData++ : *s++;
            t.m_rotation.x = v;
            v = (bits & 0x20) ? *dynData++ : *s++;
            t.m_rotation.y = v;
            v = (bits & 0x10) ? *dynData++ : *s++;
            t.m_rotation.z = v;
            if (bits & 0x8) {
                v = *dynData++;
                t.m_rotation.w = v;
            } else {
                v = *s++;
                t.m_rotation.w = v;
            }
        } else {
            t.m_rotation.x = 0.0f;
            t.m_rotation.y = 0.0f;
            t.m_rotation.z = 0.0f;
            t.m_rotation.w = 1.0f;
        }

        if ((m & 0x30) != 0x20) {
            float v;
            v = (bits & 0x200) ? *dynData++ : *s++;
            t.m_scale.x = v;
            v = (bits & 0x100) ? *dynData++ : *s++;
            t.m_scale.y = v;
            if (bits & 0x80) {
                v = *dynData++;
                t.m_scale.z = v;
            } else {
                v = *s++;
                t.m_scale.z = v;
            }
        } else {
            t.m_scale.x = 1.0f;
            t.m_scale.y = 1.0f;
            t.m_scale.z = 1.0f;
            t.m_scale.w = 1.0f;
        }

        i++;
    }
}
