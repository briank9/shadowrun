// STATUS: MATCH
// DOES: [AI] Lets the bots of a team call out from time to time what they see.
// NAME: sr::srEncounter::UpdateCallOuts
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)

struct Entity {
    V16(p0) V16(p1) V16(p2)
    V4(q0) V4(q1)
    virtual void r0(); virtual void r1(); virtual void r2();
    virtual bool IsBusy();       // +0xec (slot 59)
    bool NestedFlag();           // 0x7701a0
    void SetState(int x);        // 0x772760
};

struct CacheIter {
    void* cache;
    int pos;
    CacheIter(void* c);          // 0x843d60
    Entity* Next();              // 0x480de0
    void Release();              // 0x480d20
};

struct Checker {
    V16(p0) V16(p1) V16(p2) V16(p3) V16(p4) V16(p5)
    V4(q0) V4(q1)
    virtual void r0(); virtual void r1();
    virtual bool Ready();        // +0x1a8 (slot 106)
};
extern Checker* g_checker;       // 0x127905c

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;           // 0x126deec

struct Level {
    char pad_0[0x7c];
    double* threshold;
    char pad_80[0xc];
    double* times;
};
extern Level* g_level;           // 0x1959e38

int Rand_NextWord();             // 0x487f60

struct Scene {
    V16(p0) V16(p1) V16(p2) V16(p3) V16(p4)
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual int* GetIndex();     // +0x154 (slot 85)
    char pad_4[0x18c];
    char cache[8];               // +0x190
    void UpdateTarget();         // 0x844090
    void SetLevel();             // 0x844260
    int CountEntries(int a, int b); // 0x843de0
    void UpdateAndPick();
};

// FUNCTION: 00844340
void Scene::UpdateAndPick()
{
    Level* lv = g_level;
    Checker* c = g_checker;
    if (lv != 0 && c != 0) {
        double now = g_clock->now;
        if (c->Ready()) {
            UpdateTarget();
            SetLevel();
            int* idx = GetIndex();
            if (now - lv->times[*idx] > *lv->threshold) {
                int n = CountEntries(1, 1);
                if (n != 0) {
                    CacheIter it(cache);
                    int r = Rand_NextWord() % n;
                    for (Entity* e = it.Next(); e != 0; e = it.Next()) {
                        it.Release();
                        if (!e->IsBusy() && !e->NestedFlag()) {
                            if (r == 0) {
                                e->SetState(0);
                                return;
                            }
                            r--;
                        }
                    }
                }
            }
        }
    }
}
