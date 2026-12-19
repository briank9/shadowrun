// STATUS: 17.1%
// FUNCTION: 00b59160
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

struct ListenerEntry {
    int id;
    void* listener;
    int pad_08;
    int pad_0c;
};

class hkReferencedObject {
public:
    void addReference() const;
    void removeReference() const;
};

struct hkSimplePropertyValue {
    void* ptr;
    int extra;
    hkSimplePropertyValue(void* p, int e) : ptr(p), extra(e) {}
};

class hkEntity : public hkReferencedObject {
public:
    char pad_00[0x08];
    int m_8;                  // +0x08
    char pad_0c[0x40];
    ListenerEntry* m_4c;      // +0x4c
    int m_50;                 // +0x50

    void addProperty(unsigned int key, hkSimplePropertyValue val);
};

struct hkCharacterProxyCinfo {
    char pad_00[0x10];
    Vec4 m_10;                // +0x10
    float m_20;               // +0x20
    float m_24;               // +0x24
    float m_28;               // +0x28
    float pad_2c;             // +0x2c
    Vec4 m_30;                // +0x30
    float m_40;               // +0x40
    float m_44;               // +0x44
    hkEntity* m_48;           // +0x48
    float m_4c;               // +0x4c
    float m_50;               // +0x50
    int m_54;                 // +0x54
    float m_58;               // +0x58
    float m_5c;               // +0x5c
    float m_60;               // +0x60
    float m_64;               // +0x64
    float m_68;               // +0x68
    int m_6c;                 // +0x6c
    unsigned char m_70;       // +0x70
};

class hkEntityListener {
public:
    void removeFrom(void* self);
};

class hkPhantomListener {
public:
    void removeFrom(void* self);
};

extern "C" void __cdecl hk_00aaeb40(const hkCharacterProxyCinfo* cinfo, float sum, hkEntity* entity);

class hkCharacterProxy {
public:
    char pad_00[0x08];
    char m_entityListener;    // +0x08
    char pad_09[0x03];
    char m_phantomListener;   // +0x0c
    char pad_0d[0x03];
    Vec4 m_10;                // +0x10
    Vec4 m_20;                // +0x20
    hkEntity* m_30;           // +0x30
    float m_34;               // +0x34
    float m_38;               // +0x38
    float pad_3c;             // +0x3c
    Vec4 m_40;                // +0x40
    float m_50;               // +0x50
    float m_54;               // +0x54
    float m_58;               // +0x58
    float m_5c;               // +0x5c
    float m_60;               // +0x60
    int m_64;                 // +0x64
    float m_68;               // +0x68
    float m_6c;               // +0x6c
    float m_70;               // +0x70
    int pad_74;               // +0x74
    int m_78;                 // +0x78
    char pad_7c[0x10];
    hkEntityListener** m_8c;  // +0x8c
    int m_90;                 // +0x90
    int pad_94;               // +0x94
    hkPhantomListener** m_98; // +0x98
    int m_9c;                 // +0x9c
    int pad_a0;               // +0xa0
    float m_a4;               // +0xa4
    float m_a8;               // +0xa8
    int m_ac;                 // +0xac
    unsigned char m_b0;       // +0xb0

    void addListener(int id, void* obj, int unused);
    void init(const hkCharacterProxyCinfo* cinfo);
};

void hkCharacterProxy::init(const hkCharacterProxyCinfo* cinfo) {
    cinfo->m_48->addReference();
    if (m_30 != 0) {
        m_30->removeReference();
    }

    m_10.x = cinfo->m_10.x;
    m_10.y = cinfo->m_10.y;
    m_10.z = cinfo->m_10.z;
    m_10.w = cinfo->m_10.w;
    m_34 = cinfo->m_20;
    m_38 = cinfo->m_24;
    m_5c = cinfo->m_28;
    m_50 = cinfo->m_40;
    m_54 = cinfo->m_44;
    m_58 = cinfo->m_4c;
    m_30 = cinfo->m_48;
    m_60 = cinfo->m_50;
    m_64 = cinfo->m_54;
    m_68 = cinfo->m_58;
    m_6c = cinfo->m_5c;
    m_70 = cinfo->m_60;
    m_a4 = (float)cos(cinfo->m_64);
    m_a8 = cinfo->m_68;
    m_ac = cinfo->m_6c;
    m_b0 = cinfo->m_70;
    m_40.x = cinfo->m_30.x;
    m_40.y = cinfo->m_30.y;
    m_40.z = cinfo->m_30.z;
    m_40.w = cinfo->m_30.w;

    float lenSq = m_40.y * m_40.y + m_40.x * m_40.x + m_40.z * m_40.z;
    float inv;
    if (lenSq != 0.0f) {
        inv = 1.0f / (float)sqrt(lenSq);
    } else {
        inv = 0.0f;
    }
    m_40.x = m_40.x * inv;
    m_40.y = m_40.y * inv;
    m_40.z = m_40.z * inv;
    m_40.w = m_40.w * inv;

    if (m_30->m_8 != 0) {
        hk_00aaeb40(cinfo, m_5c + m_58, m_30);
    }

    m_20.w = 0.0f;
    m_20.z = 0.0f;
    m_20.y = 0.0f;
    m_20.x = 0.0f;

    for (int i = 0; i < m_90; ++i) {
        m_8c[i]->removeFrom(&m_entityListener);
    }
    m_90 = 0;
    for (int i = 0; i < m_9c; ++i) {
        m_98[i]->removeFrom(&m_phantomListener);
    }
    m_9c = 0;
    m_78 = 0;

    hkEntity* ent = m_30;
    int nProps = ent->m_50;
    ListenerEntry* props = ent->m_4c;
    for (int i = 0; i < nProps; ++i) {
        if (props[i].id == 0x1300) {
            return;
        }
    }
    m_30->addProperty(0x1300, hkSimplePropertyValue(this, 0));
}
