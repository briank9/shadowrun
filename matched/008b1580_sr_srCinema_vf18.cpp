// STATUS: MATCH
// DOES: [Camera] Per-frame update of a cut scene: moves the shots on and sets the camera.
// NAME: sr::srCinema::Update
struct Timer { void Advance(); };                // 0x979dd0
struct Node { Node* left; Node* parent; Node* right; int key; Timer* val; char color; char isnil; };
struct Tree;
struct Range { Tree* owner; Node* cur; Node* end; };
struct Tree { int alloc; Node* head; int size; Range* InitRange(Range* r);
  __forceinline void AdvanceAll(); };   // 0x8b1340   // 0x8b1340

struct It {
    Tree* volatile owner;
    Node* cur;
    Node* end;
    It() : cur(0), end(0) {}
};

struct Mat;
struct Shot {
    char pad_0[0x170];
    char mat[0x32c - 0x170];                     // +0x170
    float fov;                                   // +0x32c
    float GetFloat();                            // 0x978820
};

struct Cam {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Refresh(int a);                 // +0x5c
    void SetTransform(const void* m);            // 0x401636
    __declspec(noalias) void GetRecordFields(float* a, float* b, int* c, int* d, int e);   // 0x53d8a0
    __declspec(noalias) void BuildPerspective(float a, float b, float* c, float d, int e); // 0x53eeb0
};

struct HandleEntry { Cam* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Cam* Resolve(HandleEntry* p, const unsigned& h, volatile HandleEntry& e) {
    volatile HandleEntry* q = p;
    Cam* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Game {
    char pad_0[0x40];
    unsigned camH;                               // +0x40
    bool Check();                                // 0x70c630
};
extern Game* g_game;                             // 0x1277b7c

namespace Adept {
struct Cinema {
    virtual void vf00();
    void vf18();                                 // 0x51b180
};
}

struct Walk { It it; Range tmp; };
__forceinline void Tree::AdvanceAll() {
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
            if (p->val)
                p->val->Advance();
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

namespace sr {
struct srCinema : Adept::Cinema {
    char pad_4[0x70 - 4];
    Tree tree;                                   // +0x70
    char pad_7c[0x84 - 0x7c];
    Shot* shot;                                  // +0x84
    void vf18();
};

// FUNCTION: 008b1580
void srCinema::vf18()
{
    tree.AdvanceAll();
    if (shot) {
        Game* g = g_game;
        if (!g->Check()) {
            volatile HandleEntry he;
            float a, b;
            int x, y;
            const void* m = shot->mat;
            Cam* c = Resolve(&g_HandleTable[g->camH & 0xffff], g->camH, he);
            c->SetTransform(m);
            c->GetRecordFields(&a, &b, &x, &y, 0);
            float f = shot->GetFloat();
            c->BuildPerspective(a, b, &f, shot->fov, 0);
            c->Refresh(-1);
        }
    }
    Adept::Cinema::vf18();
}
}
