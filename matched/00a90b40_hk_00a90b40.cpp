// STATUS: 3.5% partial struct initializer (282B vs 1025B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

struct hkContactInfo {
    float f0;
    float f1;
    float f2;
    float f3;
    unsigned short flags;
    char pad[7];
    unsigned char b19;
    unsigned char b1a;
    unsigned char b1b;
};

struct hkSubBlock {
    float f[15];
};

struct hkObj {
    char pad_00[0x1b3c];
    float m_f0;
    float m_f1;
    float m_f2;
    float m_f3;
    unsigned char m_b4c;
    char pad_4d[3];
    unsigned int m_u50;
    unsigned int m_u54;
    unsigned int m_u58;
    unsigned int m_u5c;
    unsigned int m_u60;
    unsigned int m_u64;
    unsigned int m_u68;
    unsigned int m_u6c;
    unsigned int m_u70;
    unsigned short m_u74;
    unsigned char m_b76;
    char pad_77[1];
    hkSubBlock m_b0; // +0x1b78
    hkSubBlock m_b1; // +0x1bb4
    char pad_bf0[0x3c];
    hkSubBlock m_b2; // +0x1c2c
    char pad_c68[0x98];
    float m_d00;     // +0x1d00
    float m_d04;     // +0x1d04

    void __thiscall hk_00a90b40(const hkContactInfo* info);
};

// FUNCTION: 00a90b40
void __thiscall hkObj::hk_00a90b40(const hkContactInfo* info) {
    m_d04 = info->f2;
    hkSubBlock* src = (hkSubBlock*)&m_f0;
    m_d00 = info->f3;
    float f2 = info->f2;
    float val = (info->f0 * 0.5f) * f2 * f2;
    m_b76 = info->b1b;
    m_f0 = info->f1;
    m_f1 = info->f1;
    m_f3 = info->f1;
    if (info->b19 != 0) {
        m_f3 = val * -2.0f;
    }
    m_f2 = info->f1;
    if (info->b1a != 0) {
        m_f2 = val * -1.0f;
    }
    m_u6c = 0x7f7fffee;
    m_b4c = 0;
    m_u74 = info->flags;
    m_u50 = 0xe02d78ec;
    m_u54 = 0xe02d78ec;
    m_u60 = 0xdf0ac723;
    m_u64 = 0xdf0ac723;
    m_u68 = 0x5e8ac723;
    m_u58 = 0x3f800000;
    m_u5c = 0x3f800000;
    m_u70 = 0x3f800000;
    m_b2 = *src;
    m_b0 = *src;
    m_b1 = *src;
}
