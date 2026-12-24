// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Tells a character about the hardest contact it had in this step.
// NAME: Havok::CharacterPhantomGlue::OnContactsProcessed
#include <math.h>
struct Vec3 { float x, y, z; };
struct Contact {                                           // 0x34 bytes
    unsigned short m_material;
    float m_dist;                                          // +0x04
    float m_strength;                                      // +0x08
    int m_self;                                            // +0x0c
    int m_other;                                           // +0x10
    int pad14;
    Vec3 m_normal;                                         // +0x18
    Vec3 m_pos;                                            // +0x24
    bool m_used;                                           // +0x30
};
struct ContactArray { Contact* data; int capacity; };
struct GameObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void vf4C(unsigned mask, ContactArray* contacts);   // +0x130
};
struct HandleEntry { GameObj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                        // 0x11e8cf0
__forceinline GameObj* Resolve(volatile HandleEntry* q, const unsigned& h) {
    GameObj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Event { char pad0[0x20]; unsigned m_material; char pad24[0xc]; };   // 0x30 bytes
struct EventBuffer {
    char* m_end;
    char pad4[0xc];
    Event m_events[1];                                     // +0x10
    __forceinline int Count() const { return (m_end - (const char*)this - 0x10) / (int)sizeof(Event); }
};
struct CollisionInfo { char pad0[0xc]; EventBuffer* m_events; };
struct CharacterPhantomGlue {
    char pad0[0x14];
    unsigned m_handle;                                     // +0x14
    char pad18[0x78];
    unsigned m_mask;                                       // +0x90
    ContactArray m_contacts;                               // +0x94
    void vf25(const CollisionInfo* info);
};
// FUNCTION: 0062d960
void CharacterPhantomGlue::vf25(const CollisionInfo* info) {
    if (m_mask == 0) return;
    float best = 0.0f;
    int bestIndex = -1;
    int i = 0;
    for (unsigned mask = m_mask; mask != 0; ++i, mask >>= 1) {
        if (mask & 1) {
            const EventBuffer* ev = info->m_events;
            int n = ev->Count();
            for (int j = 0; j < n; ++j) {
                if (ev->m_events[j].m_material == m_contacts.data[i].m_material) {
                    float d = fabsf(m_contacts.data[i].m_dist);
                    if (d > best) {
                        best = d;
                        bestIndex = i;
                    }
                }
            }
        }
    }
    if (bestIndex != -1) {
        unsigned bit = 1 << bestIndex;
        GameObj* o = Resolve(&g_handleTable[m_handle & 0xffff], m_handle);
        if (o) o->vf4C(bit, &m_contacts);
        m_mask = 0;
    }
}
