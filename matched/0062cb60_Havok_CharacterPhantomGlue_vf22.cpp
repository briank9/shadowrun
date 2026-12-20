// STATUS: 35.5% partial (improved from 3.3% placeholder; __declspec(align(16)) C62C_Vec4 + /GS- + explicit bool if/else + Vec3_Copy)
// FUNCTION: 0062cb60
// FLAGS: /O2 /Ob2 /Gy /EHs-c- /GS- /arch:SSE2
#include <math.h>
extern char* DAT_0126deec;

struct C62C_CdBody {
    void* shape;
    int pad04[2];
    C62C_CdBody* parent;
    signed char offset;
};

struct __declspec(align(16)) C62C_Vec4 {
    float x, y, z, w;
};

struct C62C_ContactPoint {
    C62C_Vec4 position;
    C62C_Vec4 normal;
};

struct C62C_Contact {
    C62C_CdBody* bodyA;
    C62C_CdBody* bodyB;
    int type;
    int owner;
    C62C_ContactPoint* point;
    int pad14[2];
    float dist;
    int pad20[4];
    int material;
};

struct C62C_Pair {
    int a;
    int b;
};

struct C62C_Entity {
    char pad00[0x4c];
    int* props;
    int numProps;
    char* __thiscall containsProp(char* out, int key);
    C62C_Pair* __thiscall findPair(C62C_Pair* out, int key);
};

struct C62C_KeyObj {
    char pad00[0x14];
    int __thiscall lookupWord3();
};

extern "C" {
    float* __cdecl hk_0062dfe0(void* out, void* shape);
    void __cdecl Vec3_Copy(void* dst, const void* src);
}

struct CharacterPhantomGlue {
    char pad00[0x18];
    int m_phantom;
    char pad1c[0x74];
    unsigned int m_mask;
    char* m_contacts;
    int m_maxContacts;
    float m_minDist;
    float m_scaleDist;
    float m_cooldown;
    float m_lastTime;

    void __thiscall vf22(C62C_Contact* c);
};

static __forceinline C62C_Entity* rootEntity(C62C_CdBody* b) {
    while (b->parent) b = b->parent;
    return (C62C_Entity*)((char*)b + b->offset);
}

void __thiscall CharacterPhantomGlue::vf22(C62C_Contact* c) {
    if (c->type != 1 || fabsf(c->dist) < m_minDist) return;
    float now = (float)*(double*)(DAT_0126deec + 0x30);
    if (now < m_cooldown + m_lastTime) return;

    unsigned int bit = 1;
    int slot = 0;
    for (; slot < m_maxContacts; ++slot, bit <<= 1) {
        if ((bit & m_mask) == 0) break;
    }
    if (slot == m_maxContacts) return;

    bool isOwnerPhantom;
    if (c->owner == m_phantom) isOwnerPhantom = true;
    else isOwnerPhantom = false;

    C62C_Entity* rA = rootEntity(c->bodyA);
    C62C_Entity* other;
    C62C_Entity* self;
    void* entA;
    void* entB;
    if ((char*)rA == (char*)m_phantom) {
        other = rootEntity(c->bodyB);
        self = rootEntity(c->bodyA);
        entA = c->bodyA->shape;
        entB = c->bodyB->shape;
    } else {
        other = rootEntity(c->bodyA);
        self = rootEntity(c->bodyB);
        entA = c->bodyB->shape;
        entB = c->bodyA->shape;
    }

    int* p = other->props;
    for (int i = 0; i < other->numProps; ++i, p += 4) {
        if (*p == 0) {
            char tmp;
            if (*self->containsProp(&tmp, 0) != 0) {
                C62C_Pair pair;
                other->findPair(&pair, 0);
                int k1 = ((C62C_KeyObj*)pair.a)->lookupWord3();
                C62C_Pair* p2 = self->findPair(&pair, 0);
                pair.b = p2->b;
                int k2 = ((C62C_KeyObj*)p2->a)->lookupWord3();
                if (k1 == k2) return;
            }
            break;
        }
    }

    m_lastTime = now;
    int off = slot * 0x34;
    *(short*)(m_contacts + off) = (short)c->material;
    *(float*)(m_contacts + off + 4) = c->dist;
    float s = c->dist / m_scaleDist;
    *(float*)(m_contacts + off + 8) = s;
    float v = *(float*)(m_contacts + off + 8);
    if (v < 0.0f) v = 0.0f;
    else if (v > 1.0f) v = 1.0f;
    *(float*)(m_contacts + off + 8) = v;

    float tmp[4];
    *(float*)(m_contacts + off + 0x0c) = *hk_0062dfe0(tmp, entA);
    *(float*)(m_contacts + off + 0x10) = *hk_0062dfe0(tmp, entB);
    m_contacts[off + 0x30] = 1;

    C62C_ContactPoint* cp = c->point;
    C62C_Vec4 normal = cp->normal;
    C62C_Vec4 pos = cp->position;
    normal.w = 0.0f;
    if (isOwnerPhantom) {
        normal.x = -0.0f - normal.x;
        normal.y = -0.0f - normal.y;
        normal.z = -0.0f - normal.z;
    }
    Vec3_Copy(m_contacts + off + 0x18, &normal);
    Vec3_Copy(m_contacts + off + 0x24, &pos);
    m_mask |= bit;
}
