// STATUS: MATCH
// DOES: [AI] Hears a sound and notes its place as something to look into, unless it came from a friend or is out of reach.
// NAME: gaia::MoverAI::OnHeardSound
#include <math.h>
struct Vec3 { float x, y, z; Vec3() {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline float Length(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

struct Sub { int v; void Init(int n); bool IsEntryTypeTwo(void* key); };
struct B { int a; Vec3 v; Sub s; int b; float f; B(); };   // ctor 0x5bf930
struct M { char pad[0x10]; B data; };

struct Body { char pad[0x492]; bool f492; void UpdateStep(); };
struct Listener {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20();
    virtual void Notify(Body* b, int k);   // 0x54
};
struct HandleV { char pad[0x14c]; float f14c; char pad150[0x178 - 0x150]; int f178; bool ResolveValid(); };
struct FloatBlock { float GetFloatByIndex(unsigned idx); };
extern FloatBlock* g_floatBlock;   // 0x01279dc0

struct Bounds { int a; int idx; int pad8[3]; Vec3 v; Bounds(); };   // ctor 0x5e6e40
struct Searcher {
    bool Evaluate(Vec3* p, int key);                                   // 0x595cf0
    void SearchRank(Vec3* p, int key, Bounds* out, int a, int b);      // 0x594c20
};
struct NodeRef { Searcher* s; bool GetFlagByType(int type); bool EvR(Vec3* p, const int& k) { return s->Evaluate(p, k); } bool EvK(int k, Vec3* p) { return s->Evaluate(p, k); } Searcher* S() { return s; }
    bool Evaluate(Vec3* p, int key) { return s->Evaluate(p, key); }
    void SearchRank(Vec3* p, int key, Bounds* out, int a, int b) { s->SearchRank(p, key, out, a, b); } };
struct World { char pad[0x3c0]; NodeRef* nodes; bool Ev(Vec3* p, int k) { return nodes->s->Evaluate(p, k); }
 bool EvR(Vec3* p, const int& k) { return nodes->s->Evaluate(p, k); }
 bool EvK(int k, Vec3* p) { return nodes->s->Evaluate(p, k); }
 bool EvN(Vec3* p, int k) { NodeRef* n = nodes; return n->s->Evaluate(p, k); }
 NodeRef* N() { return nodes; } };
__forceinline bool Eval(int key, Vec3* p, NodeRef* n) { return n->s->Evaluate(p, key); }
extern World* g_world;   // 0x01279d80

struct Pos { char pad[0x24]; Vec3 p; };

#define V(n) virtual void v##n();
struct MoverAI {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
    V(80) V(81) V(82) V(83) V(84)
    virtual void* Key();     // 0x154
    V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
    V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112) V(113) V(114)
    virtual Pos* GetPos();   // 0x1cc
    char pad4[0xae - 4];
    bool disabled;           // +0xae
    char padaf[0x180 - 0xaf];
    Listener* f180;
    char pad184[0x1d8 - 0x184];
    HandleV* h1d8;
    Body* TryAdd(Vec3* a1, Sub* a2, float a3, int a4, void* a5, float a6);   // 0x5c5160
    void vf23(M* m);
    __forceinline void Fire(B& b, Sub s2);
};

__forceinline void MoverAI::Fire(B& b, Sub s2) {
    if (b.b == 0) {
        if (s2.IsEntryTypeTwo(Key())) return;
    }
    Vec3 pos;
    pos = b.v;
    if (g_world->nodes->GetFlagByType(h1d8->f178)) {
        Bounds bd;
        if (!g_world->N()->S()->Evaluate(&pos, *(volatile int*)&h1d8->f178))
            g_world->nodes->SearchRank(&pos, h1d8->f178, &bd, 1, 0);
        if (bd.idx != -1) {
            pos = bd.v;
            pos.y = pos.y + h1d8->f14c;
        }
    }
    Body* r = TryAdd(&pos, &s2, b.f, b.b, 0, 0.0f);
    if (r) {
        int k = b.b;
        f180->Notify(r, k);
        r->UpdateStep();
        r->f492 = true;
    }
}

// FUNCTION: 005c5400
void MoverAI::vf23(M* m) {
    if (!h1d8->ResolveValid()) return;
    if (disabled) return;
    B b;
    b = m->data;
    {
        Vec3 p; p = GetPos()->p; float len = Length(b.v - p);
        if (len < 2.0f) {
            if (b.s.IsEntryTypeTwo(Key())) return;
        }
        if (!(len < g_floatBlock->GetFloatByIndex(b.a))) return;
    }
    Fire(b, b.s);
}
