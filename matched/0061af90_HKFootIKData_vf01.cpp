// STATUS: 14.7% 327B vs 326B; all 16 stream reads and sin(m_84) temp spill match; 1B shift in prologue
// FUNCTION: 0061af90
// FLAGS: /O2 /Gy
#include <cmath>

struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void read(void* dst, int size);
};

struct Version {
    int pad[3];
    int m_c;
};

struct Table {
    int findIndex(void* p2, void* tag, Version* ver);
};

extern "C" void* g_footIkTag;

struct HKFootIKData {
    char pad0[0x40];
    char m_40;
    char pad41[3];
    float m_44;
    float m_48[3];
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;
    float m_7c;
    float m_80;
    float m_84;
    float m_88;

    void loadBase(Stream* s, int idx, Version* ver);
    void vf01(Stream* s, void* p2, Version* ver);
};

void HKFootIKData::vf01(Stream* s, void* p2, Version* ver) {
    Table tbl;
    int idx = tbl.findIndex(p2, g_footIkTag, ver);
    loadBase(s, idx, ver);
    if (ver->m_c <= 0) {
        s->read(&m_40, 1);
        s->read(&m_80, 4);
        s->read(&m_84, 4);
        s->read(&m_44, 4);
        s->read(m_48, 0xc);
        s->read(&m_54, 4);
        s->read(&m_58, 4);
        s->read(&m_5c, 4);
        s->read(&m_60, 4);
        s->read(&m_64, 4);
        s->read(&m_68, 4);
        s->read(&m_6c, 4);
        s->read(&m_70, 4);
        s->read(&m_74, 4);
        s->read(&m_78, 4);
        s->read(&m_7c, 4);
        float s_val = (float)std::sin(m_84);
        m_88 = s_val;
    }
}
