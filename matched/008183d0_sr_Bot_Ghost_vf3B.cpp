// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to turn into smoke: when it is hurt and someone else shoots at it, or an enemy sees it in the open.
// NAME: sr::Bot_Ghost::GetDesire
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct RandObj {
    bool Wrap_RandCheckThreshold(double* p, float f);    // 0x5a4070
};
struct PosInfo { char pad0[0x24]; int pos; };
struct Ent {
    char pad0[0x440];
    bool b440;          // +0x440
    char pad441[0x468 - 0x441];
    int i468;           // +0x468
    char pad46c[0x4e0 - 0x46c];
    float f4e0;         // +0x4e0
    float f4e4;         // +0x4e4
    bool Fn5ce760();    // 0x5ce760
};
struct Target2 { bool Fn59fd60(int* pos, float r); };     // 0x59fd60
struct Ctl {
    virtual void c0(); virtual void c1(); virtual void c2();
    virtual bool Check(float v);        // 0xc
    virtual void c4();
    virtual Ent* Get();                 // 0x14
};
struct Owner {
    char pad_0[0x1e5];
    bool b1e5;          // +0x1e5
    char pad1e6;
    bool b1e7;          // +0x1e7
    float Lerp();       // 0x5f5f20
};

struct Obj {
    V64(p) V16(a) V16(b) V16(c) virtual void u0(); virtual void u1(); virtual void u2();
    virtual PosInfo* GetPos();          // 0x1cc (slot 0x73)
    V16(d) V16(e) virtual void u3(); virtual void u4();
    virtual Ent* Target();              // 0x258 (slot 0x96)
    char pad_8[0x28];
    double time;                        // +0x30
    char pad_38[0x180 - 0x38];
    Ctl* ctl;                           // +0x180
    char pad_184[0x1d8 - 0x184];
    Owner* owner;                       // +0x1d8
    bool CanUse(int slot);              // 0x770e20
    Target2* Fn5c5730();                // 0x5c5730
};

template<class T> struct HE { T* obj; unsigned tag; };
extern HE<Obj> g_HandleTable[];
template<class T> __forceinline T* ResolveMid(HE<T>* p, unsigned h) {
    volatile HE<T>* q = p;
    T* o = q->obj; unsigned t = q->tag;
    volatile HE<T> e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}


extern float g_half;   // 0xf1af88
namespace sr {
struct Bot_Ghost {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x2c - 0x24];
    float f2c;          // +0x2c
    char pad30[0x40 - 0x30];
    RandObj rnd;        // +0x40
    float vf3B();
};

// FUNCTION: 008183d0
float Bot_Ghost::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    Ent* t;
    if (!o->owner->b1e5 && o->owner->b1e7 && o->CanUse(4) && (t = o->Target()) != 0) {
        if (o->ctl->Check(2.0f)) {
            Ent* e = o->ctl->Get();
            if (e && e != t && o->owner->Lerp() < g_half && (float)(t->f4e0 / t->f4e4) > 0.5f) {
                double d = o->time;
                if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
                    return f2c;
            }
        }
        if (t->b440 && t->i468 == 0 && !t->Fn5ce760() && o->ctl->Check(2.0f)) {
            Target2* x = o->Fn5c5730();
            if (x) {
                PosInfo* pi = o->GetPos();
                if (!x->Fn59fd60(&pi->pos, 0.0f)) {
                    double d = o->time;
                    if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
                        return f2c;
                }
            }
        }
    }
    return 0.0f;
}
}
