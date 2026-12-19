// STATUS: 3.3% partial
// FUNCTION: 0062cb60
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>
extern char* DAT_0126deec;

struct C62C_CdBody {
    void* shape;
    int pad04[2];
    C62C_CdBody* parent;
    signed char offset;
};

struct C62C_Contact {
    C62C_CdBody* bodyA;
    C62C_CdBody* bodyB;
    int type;
    int owner;
    float* pos;
    int pad14[2];
    float dist;
    int pad20[4];
    int material;
};

extern "C" {
    char* __cdecl List_ContainsIntValue(void* out, int val);
    int __cdecl Table_FindPairByKey(void* out, int val);
    int __cdecl Table_LookupByKeyWord3();
    float* __cdecl hk_0062dfe0(void* out, void* body);
}

struct CharacterPhantomGlue {
    char pad00[0x18];
    int m_phantom;
    char pad1c[0x74];
    unsigned int m_mask;
    char* m_contacts;
    char pad98[0x09];
    int m_maxContacts;
    float m_minDist;
    float m_scaleDist;
    float m_cooldown;
    float m_lastTime;

    void __thiscall vf22(C62C_Contact* c);
};

void __thiscall CharacterPhantomGlue::vf22(C62C_Contact* c) {
    if (c->type != 1 || fabsf(c->dist) < m_minDist) return;
    float now = (float)*(double*)(DAT_0126deec + 0x30);
    if (m_cooldown + m_lastTime > now) return;
    unsigned int bit = 1;
    int slot = 0;
    for (; slot < m_maxContacts; ++slot, bit <<= 1) {
        if ((bit & m_mask) == 0) break;
    }
    if (slot == m_maxContacts) return;
    C62C_CdBody* rA = c->bodyA;
    while (rA->parent) rA = rA->parent;
    C62C_CdBody* rB = c->bodyB;
    while (rB->parent) rB = rB->parent;
    void* entA;
    void* entB;
    char* other;
    if ((char*)rA + rA->offset == (char*)m_phantom) {
        other = (char*)rB + rB->offset;
        entA = c->bodyA->shape;
        entB = c->bodyB->shape;
    } else {
        other = (char*)rA + rA->offset;
        entA = c->bodyB->shape;
        entB = c->bodyA->shape;
    }
    int n = *(int*)(other + 0x50);
    int* p = *(int**)(other + 0x4c);
    for (int i = 0; i < n; ++i, p += 4) {
        if (*p == 0) {
            char tmp;
            if (*List_ContainsIntValue(&tmp, 0) != 0) {
                char pair[8];
                Table_FindPairByKey(pair, 0);
                int k1 = Table_LookupByKeyWord3();
                int k2 = Table_LookupByKeyWord3();
                if (k1 == k2) return;
            }
            break;
        }
    }
    m_lastTime = now;
    char* dst = m_contacts + slot * 0x34;
    *(short*)(dst + 0) = (short)c->material;
    *(float*)(dst + 4) = c->dist;
    float s = c->dist / m_scaleDist;
    if (s < 0.0f) s = 0.0f;
    else if (s > 1.0f) s = 1.0f;
    *(float*)(dst + 8) = s;
    float tmp[4];
    *(float*)(dst + 0x0c) = *hk_0062dfe0(tmp, entA);
    *(float*)(dst + 0x10) = *hk_0062dfe0(tmp, entB);
    dst[0x30] = 1;
}
