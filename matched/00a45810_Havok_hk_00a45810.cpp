// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Animation] Puts the bone transforms of a compressed animation together from the constant and the moving values, as the bit masks of the bones say.
// NAME: Havok::Animation_RecomposeTracks
struct hkVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
    void setAll(float a) { x = a; y = a; z = a; w = a; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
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
    for (unsigned int i = 0; i < info->numTracks; i++) {
        unsigned int m = info->masks[i];
        unsigned int bits = m >> 6;
        hkQsTransform& t = out[i];

        if ((m & 0x3) != 2) {
            t.m_translation.x = (bits & 0x4) ? *dynData++ : *s++;
            t.m_translation.y = (bits & 0x2) ? *dynData++ : *s++;
            t.m_translation.z = (bits & 0x1) ? *dynData++ : *s++;
        } else {
            t.m_translation.setZero4();
        }

        if ((m & 0xc) != 8) {
            t.m_rotation.x = (bits & 0x40) ? *dynData++ : *s++;
            t.m_rotation.y = (bits & 0x20) ? *dynData++ : *s++;
            t.m_rotation.z = (bits & 0x10) ? *dynData++ : *s++;
            t.m_rotation.w = (bits & 0x8) ? *dynData++ : *s++;
        } else {
            t.m_rotation.set(0.0f, 0.0f, 0.0f, 1.0f);
        }

        if ((m & 0x30) != 0x20) {
            t.m_scale.x = (bits & 0x200) ? *dynData++ : *s++;
            t.m_scale.y = (bits & 0x100) ? *dynData++ : *s++;
            t.m_scale.z = (bits & 0x80) ? *dynData++ : *s++;
        } else {
            t.m_scale.setAll(1.0f);
        }

    }
}
