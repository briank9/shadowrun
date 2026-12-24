// STATUS: MATCH
// DOES: [AI] Rates how much an AI character is surprised by what has just happened: not in a fight and at most every five seconds.
// NAME: sr::State_Surprise::GetDesire
struct OtherState;
struct Alert { char pad_0[0x1d8]; int level; };
struct Ctrl { char pad_0[8]; int mode; char pad_c[0xc]; int f18; };
struct Obj {
    char pad_0[0x30];
    double time;            // +0x30
    char pad_38[0x184 - 0x38];
    Ctrl* ctrl;             // +0x184
    char pad_188[0x1d8 - 0x188];
    Alert* alert;           // +0x1d8
    OtherState* FindState(int key);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveA(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct OtherState {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
    virtual float vf3B();
};
extern int g_findKey;

namespace sr {
struct State_Surprise {
    char pad_0[0x20];
    unsigned h;             // +0x20
    char pad_24[4];
    bool active;            // +0x28
    char pad_29[3];
    float value;            // +0x2c
    char pad_30[0x10];
    int minF18;             // +0x40
    char pad_44[4];
    float maxDt;            // +0x48
    float startTime;        // +0x4c
    double lastTime;        // +0x50
    float vf3B();
};

// FUNCTION: 00822320
float State_Surprise::vf3B()
{
    Obj* o = ResolveA(&g_HandleTable[h & 0xffff], h);
    Alert* al = o->alert;
    if (active && al->level > 2)
        return value;
    float dt = (float)o->time - startTime;
    if (active && dt >= 0.0f && dt < maxDt)
        return value;
    if (o->time - lastTime < 5.0)
        return 0.0f;
    Ctrl* c = o->ctrl;
    if (c->mode == 5 || c->mode == 4)
        return 0.0f;
    if (!active && (al->level >= 5 || o->time - lastTime < 5.0))
        return 0.0f;
    if (c->f18 < minF18)
        return 0.0f;
    OtherState* s = o->FindState(g_findKey);
    if (s && s->vf3B() != 0.0f)
        return 0.0f;
    return value;
}
}
