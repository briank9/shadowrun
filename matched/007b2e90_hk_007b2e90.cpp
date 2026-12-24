// STATUS: 99.5% same length and instructions; left: the two negated dot products have each other's stack slot (0x10/0x14) and are reloaded in the other order
// DOES: [Physics] Goes through the surface contacts of a character and remembers the first one that blocks it: a surface facing against its direction (and, with a setting, its wanted direction), or a steep one of an impassable object. Clears the mark when there is none.
// NAME: Character::UpdateBlockingContact (own name)
// NOTE: the unused const float references (zd1..4) and the volatile read of the handle are no-code knobs that fix operand and load order.
// FUNCTION: 0x007b2e90
// FLAGS: /O2 /Gy /arch:SSE2

extern "C" double __cdecl fabs(double x);
#pragma intrinsic(fabs)
extern const float zdum;
struct Vec3 { float x, y, z; };
struct Blocker {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual bool Passable(); // +0xdc
};
struct HandleEntry { Blocker* obj; unsigned tag; };
extern HandleEntry g_HandleTable[]; // 0x11e8cf0

__forceinline Blocker* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Blocker* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = *(const volatile unsigned*)&h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle { unsigned h; __forceinline Blocker* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct ContactData {
    int f00;
    Vec3 n;           // +0x04
    Vec3 p;           // +0x10
    int dist;         // +0x1c
};
struct ListNode { ListNode* next; ListNode* prev; ContactData* data; };
struct TargetObj {
    char pad00[0xad];
    bool m_flagAd;          // +0xad
    char padAe[0x3e];
    ListNode* m_listHead;   // +0xec
};

struct Obj_007b2e90 {
    char pad00[0x84];
    unsigned int m_handle; // +0x84
    char pad88[0xc68];
    bool m_active;         // +0xcf0
    char padCf1[0x0b];
    bool m_useSecond;      // +0xcfc
    char padCfd[0x57];
    int m_dist;            // +0xd54
    char padD58[0x18];
    Vec3 m_n;              // +0xd70
    Vec3 m_p;              // +0xd7c
    float m_timer;         // +0xd88
    char padD8c[0x68];
    bool m_flagDf4;        // +0xdf4

    TargetObj* Handle_ResolveChecked(); // 0x7b0500
    __forceinline void Record(ContactData* c) {
        m_active = true;
        m_n.x = c->n.x; m_n.y = c->n.y; m_n.z = c->n.z;
        m_p.x = c->p.x; m_p.y = c->p.y; m_p.z = c->p.z;
        m_dist = c->dist;
    }
    void update(const Vec3& a, const Vec3& b);
};
__forceinline float Abs(float x) { return (float)fabs(x); }
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

void Obj_007b2e90::update(const Vec3& a, const Vec3& b) {
    TargetObj* t = Handle_ResolveChecked();
    if (t) {
        ListNode* n = t->m_listHead->next; while (n != t->m_listHead) {
            ContactData* c = n->data;
            ListNode* nx = n->next; n = nx;
            const float& zd1 = zdum; const float& zd2 = zdum; const float& zd3 = zdum; const float& zd4 = zdum; 
            float da = -Dot(c->n, a); float db = -Dot(c->n, b);
            if (!m_active) {
                m_flagDf4 = false;
                Blocker* o = ((Handle*)&m_handle)->Get();
                if (o != 0 && o->Passable() == false) {
                    if ((float)fabs(c->n.x) > 0.4f || (float)fabs(c->n.z) > 0.4f) {
                        Record(c);
                        return;
                    }
                } else if ((m_useSecond == false || db > 0.64f) && da > 0.64f) {
                    Record(c);
                    return;
                }
            } else {
                if (t->m_flagAd) { if (m_flagDf4) { m_timer = 0.3f; m_active = false; return; } } else m_flagDf4 = true;
                Record(c);
                return;
            }
        }
    }
    m_active = false;
}
