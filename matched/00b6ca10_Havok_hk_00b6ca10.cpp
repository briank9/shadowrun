// FUNCTION: 00b6ca10 ??4hk_00b6ca10@Havok@@QAEAAU01@ABU01@@Z
// STATUS: PARTIAL

typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;

extern "C" void* __stdcall TlsGetValue(uint idx);
extern "C" uint g_tlsIndex;

struct hkMemMgr {
    void FreeBlock(void* p, int size, int align);
    void* AllocBlock(int size, int align);
};

struct ElemC0 {
    char pad[0xc0];
    void CopyFrom(const ElemC0& o);
};

struct Block48 {
    int d[18];
};

namespace Havok {

struct hk_00b6ca10 {
    int m_vtable;         // 0x00
    ushort m_04;          // 0x04
    ushort m_06;          // 0x06
    int m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
    int m_28, m_2c, m_30, m_34, m_38, m_3c, m_40, m_44;
    ElemC0* m_48;         // 0x48
    int m_4c;             // 0x4c
    uint m_50;            // 0x50
    Block48 m_54;         // 0x54..0x9b (0x48 bytes)
    int m_9c;             // 0x9c
    uchar* m_a0;          // 0xa0
    int m_a4;             // 0xa4
    uint m_a8;            // 0xa8
    float m_ac;           // 0xac
    uchar m_b0;           // 0xb0
    char pad_b1[3];
    float m_b4;           // 0xb4
    float m_b8;           // 0xb8
    float m_bc;           // 0xbc
    float* m_c0;          // 0xc0
    int m_c4;             // 0xc4
    uint m_c8;            // 0xc8
    uchar m_cc;           // 0xcc
    uchar m_cd;           // 0xcd
    uchar m_ce;           // 0xce
    char pad_cf;
    float m_d0;           // 0xd0

    hk_00b6ca10& hk_00b6ca10::operator=(const hk_00b6ca10& o);
};

hk_00b6ca10& hk_00b6ca10::operator=(const hk_00b6ca10& o) {
    m_04 = o.m_04;
    m_06 = o.m_06;
    m_08 = o.m_08; m_0c = o.m_0c; m_10 = o.m_10; m_14 = o.m_14;
    m_18 = o.m_18; m_1c = o.m_1c; m_20 = o.m_20; m_24 = o.m_24;
    m_28 = o.m_28; m_2c = o.m_2c; m_30 = o.m_30; m_34 = o.m_34;
    m_38 = o.m_38; m_3c = o.m_3c; m_40 = o.m_40; m_44 = o.m_44;

    int cap0 = (int)(m_50 & 0x3fffffff);
    if (cap0 < o.m_4c) {
        if ((int)m_50 >= 0) {
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
            mgr->FreeBlock(m_48, cap0 * 0xc0, 0x15);
        }
        hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
        m_48 = (ElemC0*)mgr->AllocBlock(o.m_4c * 0xc0, 0x15);
        m_50 = (m_50 & 0x40000000u) | (uint)o.m_4c;
    }
    m_4c = o.m_4c;
    for (int i = 0; i < o.m_4c; ++i) {
        m_48[i].CopyFrom(o.m_48[i]);
    }

    m_54 = o.m_54;
    m_9c = o.m_9c;

    int cap1 = (int)(m_a8 & 0x3fffffff);
    if (cap1 < o.m_a4) {
        if ((int)m_a8 >= 0) {
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
            mgr->FreeBlock(m_a0, cap1, 0x15);
        }
        hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
        m_a0 = (uchar*)mgr->AllocBlock(o.m_a4, 0x15);
        m_a8 = (m_a8 & 0x40000000u) | (uint)o.m_a4;
    }
    m_a4 = o.m_a4;
    for (int i = 0; i < o.m_a4; ++i) {
        m_a0[i] = o.m_a0[i];
    }

    m_ac = o.m_ac;
    m_b0 = o.m_b0;
    m_b4 = o.m_b4;
    m_b8 = o.m_b8;
    m_bc = o.m_bc;

    int cap2 = (int)(m_c8 & 0x3fffffff);
    if (cap2 < o.m_c4) {
        if ((int)m_c8 >= 0) {
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
            mgr->FreeBlock(m_c0, cap2 * 4, 0x15);
        }
        hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex);
        m_c0 = (float*)mgr->AllocBlock(o.m_c4 * 4, 0x15);
        m_c8 = (m_c8 & 0x40000000u) | (uint)o.m_c4;
    }
    m_c4 = o.m_c4;
    int n = o.m_c4;
    float* dst = m_c0;
    const float* src = o.m_c0;
    int i = 0;
    if (n >= 4) {
        int groups = ((n - 4) >> 2) + 1;
        i = groups * 4;
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            dst += 4;
            src += 4;
            --groups;
        } while (groups != 0);
    }
    while (i < n) {
        dst[i] = src[i];
        ++i;
    }

    m_cc = o.m_cc;
    m_cd = o.m_cd;
    m_ce = o.m_ce;
    m_d0 = o.m_d0;
    return *this;
}

} // namespace Havok
