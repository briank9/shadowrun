// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants a weapon that lies nearby: compares it with its own two weapons, their ammunition and its preferences.
// NAME: sr::Bot_Weapon::GetDesire
#include <math.h>
struct Pair409360 {
    int a, b;
    Pair409360();                                     // 0x409360
    Pair409360(const Pair409360& o) : a(o.a), b(o.b) {}
};
struct Sub { char pad[0x24]; int pos; };
struct Ent {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual Sub* GetSub(int);                  // 0x124
    int id;              // +4
    char pad8[0x20 - 8];
    Pair409360 key;            // +0x20
    char pad28[0x580 - 0x28];
    float f580;          // +0x580
};
struct Elem { unsigned h; int pad[3]; float distSq; };
struct Owner {
    char pad0[0x1e3];
    char b1e3;           // +0x1e3
    char pad1e4[0x254 - 0x1e4];
    Ent* slots[2];       // +0x254
    char pad25c[0x260 - 0x25c];
    int cur[2];          // +0x260
    int max[2];          // +0x268
    char pad270[0x2a8 - 0x270];
    Pair409360 keys[2];        // +0x2a8
    char pad2b8[0x2d8 - 0x2b8];
    int al;              // +0x2d8
    Elem* first;         // +0x2dc
    Elem* last;          // +0x2e0
    Elem* end;           // +0x2e4
    int Count() const { return first == 0 ? 0 : last - first; }
    Ent* Handle_ResolveIndexed(int i);          // 0x8144f0
};
struct Obj {
    char pad0[0x30];
    double time;         // +0x30
    char pad38[0x1d8 - 0x38];
    Owner* owner;        // +0x1d8
    float Lookup(Pair409360 key);                     // 0x778540
    float GetFloat(Ent* e);                     // 0x7785b0
    float ScaleIfActive(void* who, float f, int* pos);   // 0x774780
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

namespace sr {
struct Bot_Weapon {
    char pad0[0x20];
    unsigned h;          // +0x20
    char pad24[0x2c - 0x24];
    float f2c;           // +0x2c
    char pad30[0x40 - 0x30];
    float f40;           // +0x40
    bool b44;            // +0x44
    char pad45[0x4c - 0x45];
    int f4c;             // +0x4c
    float vf3B();
};

// FUNCTION: 008145a0
float Bot_Weapon::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    Owner* ow = o->owner;
    if (f40 + 5.0 > o->time)
        return 0.0f;
    if (b44)
        return 0.0f;
    int n = ow->Count();
    if (n == 0)
        return 0.0f;
    if (ow->b1e3)
        return 0.0f;
    Pair409360 keys[2];
    Ent* slots[2];
    float ratio[2];
    float scores[2];
    bool low[2];
    Ent* bestEnt;
    *(Ent* volatile*)&bestEnt = 0;
    float best = 0.0f;
    scores[1] = 0.0f;
    scores[0] = 0.0f;
    for (int i = 0; i < 2; i++) {
        slots[i] = ow->slots[i];
        if (slots[i]) {
            keys[i].a = ow->keys[i].a;
            keys[i].b = ow->keys[i].b;
            ratio[i] = (float)ow->cur[i] / (float)ow->max[i];
            float r = o->Lookup(ow->keys[i]);
            scores[i] = r;
            if (ratio[i] < slots[i]->f580)
                scores[i] = r * 0.75;
            if (ratio[i] < 0.001)
                low[i] = true;
        }
    }
    for (int i = 0; i < n; i++) {
        float dist = ow->first[i].distSq;
        Ent* e = ow->Handle_ResolveIndexed(i);
        if (!e)
            continue;
        Pair409360 k = e->key;
        float v = o->GetFloat(e);
        if (v <= 0.0f)
            continue;
        if (v <= scores[0] && v <= scores[1])
            continue;
        if (k.a == keys[0].a && k.b == keys[0].b)
            continue;
        if (k.a == keys[1].a && k.b == keys[1].b)
            continue;
        float d = (float)sqrt((double)dist);
        float s = f2c * 0.5 + v;
        if (d > 100.0)
            s = s * 0.5;
        else
            s = (1.0 - d / 200.0) * s;
        if (s > best) {
            bestEnt = e;
            best = s;
        }
    }
    if (bestEnt) {
        f4c = bestEnt->id;
        return o->ScaleIfActive(this, best, &bestEnt->GetSub(0)->pos);
    }
    f4c = 0;
    return 0.0f;
}
}
