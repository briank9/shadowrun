// STATUS: MATCH
// DOES: [Camera] Ends a cut scene: stops the shots and restores the view angle and the players.
// NAME: sr::srCinema::End
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Timer { void Stop_009787a0(); void Reset(); };     // 0x9787a0, 0x978780
struct Node { Node* left; Node* parent; Node* right; int key; Timer* val; char color; char isnil; };
struct Tree;
struct Range { Tree* owner; Node* cur; Node* end; };
struct Tree { int alloc; Node* head; int size; Range* InitRange(Range* r);   // 0x8b1340
  __forceinline void StopAll();
};

struct It {
    Tree* volatile owner;
    Node* cur;
    Node* end;
    It() : cur(0), end(0) {}
};

struct Cam {
    void GetRecordFields(float* a, float* b, int* c, int* d, int e);   // 0x53d8a0
    void BuildPerspective(float a, float b, float* c, float d, int e); // 0x53eeb0
};
struct Pend { void ClearPendingFlag(); };        // 0x797680
struct Tgt { char pad_0[0xf9c]; int state; };
struct RefNode { int pad_0; unsigned handle; int pad_8; long refs; void Destroy(); };  // 0x46d8c0

template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];

template<class T> __forceinline T* ResolveMid(const unsigned& h) {
    volatile HandleEntry<void>* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry<void> e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}
template<class T> __forceinline T* ResolvePre(const unsigned& h) {
    volatile HandleEntry<void>* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry<void> e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct Entry {
    char pad_0[0x11c];
    unsigned tgtH;                               // +0x11c
    char pad_120[0x2e0 - 0x120];
    unsigned pendH;                              // +0x2e0
};
struct Cache;
struct CacheIter {
    union { struct { Cache* cache; int pos; }; double _al; };
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};
struct World { char pad_0[0x9c]; char cache[1]; };
extern World* g_world;                           // 0x1279074

struct Game {
    char pad_0[0x40];
    unsigned camH;                               // +0x40
    char pad_44[0x218 - 0x44];
    float f218;                                  // +0x218
    bool wide;                                   // +0x21c
};
extern Game* g_game;                             // 0x1277b7c
extern const float g_fovWide;                    // 0xf0b020
extern const float g_fovNormal;                  // 0xf0b01c

__forceinline void ReleaseRef(unsigned& h) {
    RefNode* n = ResolveMid<RefNode>(h);
    if (n && InterlockedDecrement(&n->refs) == 0)
        n->Destroy();
    h = 0;
}

struct Walk { It it; Range tmp; };
__forceinline void Tree::StopAll() {
    Walk w;
    It& it = w.it;
    Range* r = InitRange(&w.tmp);
    Tree* o = r->owner;
    it.owner = o;
    if (o) {
        Node* p = r->cur;
        Node* e = o->head;
        it.cur = p;
        it.end = e;
        while (p != e) {
            if (p->val) {
                p->val->Stop_009787a0();
                p->val->Reset();
            }
            if (!p->isnil) {
                if (!p->right->isnil) {
                    p = p->right;
                    while (!p->left->isnil) p = p->left;
                } else {
                    Node* q;
                    while (!(q = p->parent)->isnil && p == q->right) p = q;
                    p = q;
                }
                it.cur = p;
            }
        }
    }
}

namespace gaia {
struct gaiaCinema {
    virtual void vf00();
    void vf16();                                 // 0x58bba0
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
    char pad_4[0x70 - 4];
    Tree tree;                                   // +0x70
    char pad_7c[0x84 - 0x7c];
    void* shot;                                  // +0x84
    char pad_88[0xa8 - 0x88];
    unsigned refA;                               // +0xa8
    unsigned refB;                               // +0xac
    void vf16();
};

// FUNCTION: 008b1700
void srCinema::vf16()
{
    if (shot) {
        CacheIter ci((Cache*)g_world->cache);
        ci.Reset();
        for (Entry* e = ci.Next(); e != 0; e = ci.Next()) {
            ci.Release();
            ResolveMid<Pend>(e->pendH)->ClearPendingFlag();
            Tgt* t = ResolvePre<Tgt>(e->tgtH);
            if (t) t->state = 2;
        }
    }
    tree.StopAll();
    Game* g = g_game;
    Cam* c = ResolveMid<Cam>(g->camH);
    float f = g->wide ? g_fovWide : g_fovNormal;
    float a, b;
    int x, y;
    c->GetRecordFields(&a, &b, &x, &y, 0);
    c->BuildPerspective(a, b, &g->f218, f, 0);
    ReleaseRef(refA);
    ReleaseRef(refB);
    gaia::gaiaCinema::vf16();
}
}
