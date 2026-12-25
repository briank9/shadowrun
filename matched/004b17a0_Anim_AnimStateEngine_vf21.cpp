// STATUS: MATCH
// DOES: [Animation] Chooses the next transition of the animation engine, makes it the present one and starts it; returns false when there is no new one.
// FILLER: one _ReadWriteBarrier() in the "blocked" exit of Pick keeps its own epilogue; without it cl jumps to the shared one (58.1%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Tree { bool IsAncestorOf(int g); };                      // 0x488ca0
extern int g_12779b8;
struct Node {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void Enter();                                       // +0x3c
    virtual void s16();
    virtual void Leave();                                       // +0x44
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27();
    virtual bool Blocks(Node* n);                               // +0x70
    virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void SetTime(float t);                              // +0x84
    Tree* tree;          // +0x4
    char pad_8[0xc];
    int f14;             // +0x14
    char pad_18[0xc];
    int f24;             // +0x24
    int id;              // +0x28
    char pad_2c[2];
    bool b2e;            // +0x2e
    char pad_2f;
    float f30;           // +0x30
    float f34;           // +0x34
    union { float f38; int i38; };                              // +0x38
    float f3c;           // +0x3c
    char pad_40[0x28];
    float f68;           // +0x68
    float f6c;           // +0x6c
    char pad_70[0x10];
    float f80;           // +0x80
    char pad_84[0x20];
    bool ba4;            // +0xa4
    Node* Target();                                             // 0x4a4640
    bool IsDone();                                              // 0x4a4500
    bool IsLoop();                                              // 0x4a3a40
    void SetTarget(Node* n);                                    // 0x4a4080
    bool Conflicts(Node* n);                                    // 0x4a40e0
    void SetFrom(Node* n);                                      // 0x4a4010
    void SetFromTrans(Node* n);                                 // 0x4a4050
};

namespace Anim {
struct AnimStateEngine {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual Node* MakeTransB(Node* from, Node* to);             // +0x40
    virtual Node* MakeTransA(Node* from, Node* to);             // +0x44
    virtual void v12(); virtual void v13();
    virtual Node* FindTrans(Node* from, Node* to, int a);       // +0x50
    virtual void Started(Node* t);                              // +0x54
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21();
    virtual bool Busy();                                        // +0x88
    char pad_4[0x14];
    bool b18;            // +0x18
    char pad_19[0x13];
    Node** states;       // +0x2c
    int count;           // +0x30
    char pad_34[0x20];
    int index;           // +0x54
    char pad_58[4];
    int f5c;             // +0x5c
    Node* cur;           // +0x60
    Node* trans;         // +0x64
    Node* Find(int id) {
        for (int i = 0; i < count; i++) { Node* s = states[i]; if (s->id == id) return s; }
        return 0;
    }
    __forceinline bool Begin(Node* t) {
        cur = 0;
        trans = t;
        t->Enter();
        Started(trans);
        return true;
    }
    __forceinline Node* Pick();
    bool vf21();
};

__forceinline Node* AnimStateEngine::Pick()
{
    Node* s = Find(index);
    Node* c = cur; Node* tr = trans; int a = f5c;
    Node* t;
    if (s == 0) { index = -1; f5c = 0; return 0; }
    index = -1; f5c = 0;
    if (tr == 0) {
        if (s == c && a == 0)
            return 0;
        t = 0;
        if (c != 0 || a != 0) t = FindTrans(c, s, a);
        if (t == 0) {
            if (c == 0) { cur = s; s->Enter(); return 0; }
            if (a != 0)
                return 0;
            if (!s->b2e)
                return 0;
            if (c->Blocks(s) && !b18)
                return 0;
            t = MakeTransA(c, s);
            t->f6c = s->f34;
            t->f80 = s->f30;
            t->f68 = c->f38;
            if (c->tree->IsAncestorOf(g_12779b8))
                t->f80 = c->f3c;
            t->ba4 = true;
            t->SetFrom(c);
        } else {
            if (s == c && a != 0 && t->i38 == 0) return 0;
            if (c == 0) { if (t->i38 == 0) { cur = s; s->Enter(); return 0; } } else if (c->Blocks(t) && !b18) {
                _ReadWriteBarrier();                             // FILLER: keeps the own epilogue of this "blocked" exit
                return 0;
            }
            t->SetFrom(c);
        }
        return t;
    } else {
        if (a == 0 && tr->Target() == s)
            return 0;
        t = FindTrans(tr, s, a);
        if (!tr->IsDone()) {
            if (t == 0) return 0; if (t->f14 < 1000) return 0;
        }
        if (a != 0 && t == 0)
            return 0;
        if (t == tr)
            return 0;
        if (a == 0 && !s->b2e && !b18)
            return 0;
        if (t != 0 && t->IsLoop()) {
            if (t->f24 >= 6)
                return 0;
            t->f24 = 6;
            t->SetTarget(t->Target());
            t->SetTime(0.0f);
            return 0;
        }
        if (tr->Conflicts(t) && !b18)
            return 0;
        if (a == 0 && Busy() && !b18)
            return 0;
        if (t == 0) {
            if (tr->Blocks(s))
                return 0;
            t = MakeTransB(tr, s);
            t->f6c = s->f34;
            t->f80 = s->f30;
            t->ba4 = true;
        } else {
            if (tr->Blocks(t) && !b18)
                return 0;
        }
        tr->Leave();
        t->SetFromTrans(tr);
        return t;
    }
}

// FUNCTION: 004b17a0
bool AnimStateEngine::vf21()
{
    Node* t = Pick();
    if (t == 0) return false;
    cur = 0;
    trans = t;
    t->Enter();
    Started(trans);
    return true;
}
}
