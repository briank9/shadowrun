// STATUS: MATCH
// FUNCTION: 00b59160 ?init@Dst00b59160@@QAEXPBUSrc00b59160@@@Z
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes over the settings of a character: shape, place, friction, largest slope and further limits.
// NAME: hkCharacterProxy_loadCinfo

#include <math.h>
typedef float hkReal;
namespace hkMath {
  inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  inline hkReal sqrtInverse_(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  __forceinline void operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
  __forceinline void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (v[0]*v[0]) + (v[1]*v[1]) + (v[2]*v[2]); return l2 ? hkMath::sqrtInverse_(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};

struct ListenerPair {
    void* m_a;
    void* m_b;
    ListenerPair(void* a, void* b) : m_a(a), m_b(b) {}
    ListenerPair(const ListenerPair& o) : m_a(o.m_a), m_b(o.m_b) {}
};

struct Entry { int key, pad, a, b; };
struct EntryArray { Entry* data; int count; int cap; };

struct Src00b59160;

struct ObjRef {
    char pad00[0x08];
    int m_08;
    char pad0c[0x40];
    EntryArray m_entries;
    void incRef();
    void decRef();
    void addUnique(int id, ListenerPair p);
    void SetPoseAndInterpolate(const Src00b59160* p, float t);
};

struct Src00b59160 {
    char pad00[0x10];
    float m_10, m_14, m_18, m_1c;
    float m_20, m_24, m_28;
    int pad2c;
    hkVector4 m_30;
    float m_40, m_44;
    ObjRef* m_48;
    float m_4c;
    float m_50;
    int m_54;
    float m_58, m_5c, m_60;
    float m_64;
    float m_68;
    int m_6c;
    unsigned char m_70;
};

struct Listener00b59160 {
    void onEvent1(void* ctx);
    void onEvent2(void* ctx);
};

struct Dst00b59160 {
    char pad00[0x08];
    int m_08;
    int m_0c;
    float m_10, m_14, m_18, m_1c;
    float m_20, m_24, m_28, m_2c;
    ObjRef* m_30;
    float m_34, m_38;
    int pad3c;
    hkVector4 m_40;
    float m_50, m_54, m_58, m_5c;
    float m_60;
    int m_64;
    float m_68, m_6c, m_70;
    int pad74;
    int m_78;
    char pad7c[0x10];
    Listener00b59160** m_8c;
    int m_90;
    int pad94;
    Listener00b59160** m_98;
    int m_9c;
    int pada0;
    float m_a4, m_a8;
    int m_ac;
    unsigned char m_b0;

    void init(const Src00b59160* src);
};

void Dst00b59160::init(const Src00b59160* src) {
    src->m_48->incRef();
    if (m_30 != 0) {
        m_30->decRef();
    }
    m_10 = src->m_10;
    m_14 = src->m_14;
    m_18 = src->m_18;
    m_1c = src->m_1c;
    m_34 = src->m_20;
    m_38 = src->m_24;
    m_5c = src->m_28;
    m_50 = src->m_40;
    m_54 = src->m_44;
    m_58 = src->m_4c;
    m_30 = src->m_48;
    m_60 = src->m_50;
    m_64 = src->m_54;
    m_68 = src->m_58;
    m_6c = src->m_5c;
    m_70 = src->m_60;
    m_a4 = cosf(src->m_64);
    m_a8 = src->m_68;
    m_ac = src->m_6c;
    m_b0 = src->m_70;
    m_40 = src->m_30;
    m_40.normalize3();
    if (m_30->m_08 != 0) {
        m_30->SetPoseAndInterpolate(src, m_5c + m_58);
    }
    { float* z = &m_20; z[0] = z[1] = z[2] = z[3] = 0.0f; }
    for (int i = 0; i < m_90; i++) {
        m_8c[i]->onEvent1(&m_08);
    }
    m_90 = 0;
    for (int i = 0; i < m_9c; i++) {
        m_98[i]->onEvent2(&m_0c);
    }
    m_9c = 0;
    m_78 = 0;
    ObjRef* r = m_30;
    for (int i = 0; i < r->m_entries.count; i++) {
        if (r->m_entries.data[i].key == 0x1300) {
            return;
        }
    }
    m_30->addUnique(0x1300, ListenerPair(this, 0));
}
