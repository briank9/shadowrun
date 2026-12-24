// STATUS: MATCH
// FLAGS: /O2 /Gy
// Havok hkpContinuousSimulation: collide one entry, queue a TOI event.
// DOES: [Physics] Collides one pair of bodies in the continuous simulation and queues a time-of-impact event when they hit.
// FILLER: the x ? x : x join on the copied quality byte is a no-code knob for its register
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct Collidable;
struct Entry; struct Input; struct Output;
struct ContactMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void process(Collidable* a, Collidable* b, Input* in, Output* out);   // slot 5 (+0x14)
};
struct Entry {
    char pad_0[0xc];
    ContactMgr* mgr;            // +0xc
    signed char idx;            // +0x10
    char pad_11[3];
    Collidable* coll[2];        // +0x14
};
struct Rec { char pad[0x10]; char b; char GetB2() const { return b; } char pad2[0x2b]; };   // 0x3c bytes
struct Disp { char pad_0[0x1b00]; Rec recs[1]; };
struct Input {
    Disp* disp;
    char pad_4[0xc];
    char b10;
    char pad_11[0x1f];
    Rec* rec;                   // +0x30
};
struct Output {
    void* firstFree;
    char pad_4[0x302c];
    float time;                 // +0x3030
    char pad_3034[0x2c];
    int n;                      // +0x3060
    char pad_3064[1];
};
struct SimState { int p0; int f4; int f8; char pad_c[8]; int f14; char pad_18[0x10]; int f28; int Used() const { return f28 + f14; } int Free() const { return f8 - Used(); } bool Out() const { int u = f28 + f14; return f8 <= u || f8 - u == 0; } };
extern SimState* g_sim;                 // 0x195b8e4
extern const float g_realMax;           // 0xf2a7a4
void __cdecl ProcessEntry(Entry* e, Input* in, Output* out, ContactMgr* mgr);   // 0xb18550
struct Lock { char pad[0xc]; char cs[0x1c]; int a; int b; };
struct LockMgr { void F(); };           // 0x60a190
extern "C" __declspec(dllimport) void __stdcall Havok_Imp_198b278(void* p);
struct Sim {
    char pad_0[0x380];
    LockMgr lk;
    void addToiEvent(Output* r, Entry* e);   // 0xb19fb0
};

__forceinline Collidable* Get(Entry* e, int k) { return e->coll[k]; }
__forceinline void SetRec(Input* i, Rec* r) { i->rec = r; i->b10 = r->b; }
__forceinline void Reset(Output* o) { o->firstFree = (char*)o + 0x10; o->n = 0; }
__forceinline void CopyB(char* d, const char* s) { *d = *s; }
__forceinline char GetB(Rec* r) { return r->b; }
// FUNCTION: 00ac8a00
void ProcessAndQueue(Entry* entry, Input* input, Output* output, Sim* sim)
{
    Collidable* c0 = entry->coll[0];
    Collidable* c1 = entry->coll[1];
    input->rec = &input->disp->recs[entry->idx];
    input->b10 = J_(input->rec->b); // FILLER: see the header
    output->time = 3.40282e+38f;
    output->firstFree = (char*)output + 0x10;
    output->n = 0;
    ProcessEntry(entry, input, output, entry->mgr);
    if (g_sim->Out()) g_sim->f4 = 1;
    if (g_sim->f4 != 1) {
        if (output->firstFree != (char*)output + 0x10)
            entry->mgr->process(c0, c1, input, output);
        if (output->time != 3.402820018375656e+38) {
            sim->lk.F();
            sim->addToiEvent(output, entry);
            Lock* l = (Lock*)((char*)sim + 0x380);
            l->a = -1; l->b = -1;
            Havok_Imp_198b278(l->cs);
        }
    }
}




