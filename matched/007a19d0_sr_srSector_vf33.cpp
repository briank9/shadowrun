// STATUS: MATCH
// DOES: [Map] Draws a map sector: moving objects, map parts and combined pieces that are in view, then its extra effect; counts what was drawn.
// NAME: sr::srSector::Draw
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct ScopedLock {
    CriticalSection* cs;
    ScopedLock(CriticalSection* p) : cs(p) { EnterCriticalSection(p); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Target {
    char pad_0[0x22c];
    int drawCount;
    char pad_230[0x2c1 - 0x230];
    bool dynamic;
    char pad_2c2[2];
    int sector, subSector;
    int pad_2cc;
    int index;
    unsigned __int64 entryId;                        // +0x2d8
    void Mark(int id) { sector = id; subSector = -1; }
    void Select(int i, unsigned __int64 id) { index = i; entryId = id; }
};
struct Interaction {
    char pad_0[0x20];
    int* count;
    void Init(Target* t);                            // 0x554150
};
struct Frustum { char pad_0[0x30]; bool done; };
struct Interactor;
struct Entry { char pad_0[0x28]; unsigned __int64 id; };
struct IdList { int data[4]; };
struct IdIter {
    IdList* list;
    void* pos;
    IdIter(IdList* p) : list(p), pos(0) {}
    void Reset();                                    // 0x4f78a0
    Interactor* Next();                              // 0x4f7bb0
    void Advance();                                  // 0x4f7b00
};
struct Cache { int data[4]; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();                                    // 0x480c70
    void* Next();                                    // 0x480de0
    void Advance();                                  // 0x480d20
};
struct Manager {
    void Begin(Target*, int);                        // 0x700010
    void End(Target*);                               // 0x6fffa0
};
struct Effect {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void Render(Target*, Interaction*);       // +0x48
};
struct EffectRef { unsigned handle; Effect* Get(); }; // 0x5122a0

extern Manager* g_manager;                           // 0x1942c1c
extern bool g_dynamic, g_static, g_renderEffect, g_debug, g_useAggregates;
extern int g_filter;
extern int g_passed, g_failed, g_batchPassed, g_batchFailed, g_draws, g_effectDraws;

namespace sr {
struct srSector {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual Interaction* Create(Target*, Interaction*, int);  // +0x70
    char pad_4[0xe0 - 4];
    IdList actors;
    CriticalSection cs;
    char pad_108[0x140 - 0x108];
    unsigned short id;
    char pad_142[0x1cc - 0x142];
    int count;
    char pad_1d0[0x208 - 0x1d0];
    EffectRef effect;
    char pad_20c[0x218 - 0x20c];
    Cache ids, objects, aggregates;
    char pad_248[0x268 - 0x248];
    Cache extraIds, extraObjects;

    bool Apply(Interactor*, Target*, Interaction*, Frustum*, int); // 0x7a0950
    bool Batch(Interactor*, Target*, Interaction*, Frustum*, int, int*, int*); // 0x79f830
    void vf33(Target*, Interaction*, Frustum*, int);
};

// FUNCTION: 007a19d0
void srSector::vf33(Target* t, Interaction* parent, Frustum* f, int mask)
{
    if (g_debug) {
        t->Mark(id);
    }
    if (g_dynamic) {
        if (g_debug) {
            t->dynamic = true;
            t->Select(-1, 0);
        }
        {
            ScopedLock lock(&cs);
            IdIter it(&actors);
            it.Reset();
            while (Interactor* obj = it.Next()) {
                it.Advance();
                if (Apply(obj, t, parent, f, mask))
                    ++g_passed;
                else
                    ++g_failed;
            }
        }
        if (g_debug) t->dynamic = false;
    }
    g_manager->Begin(t, id);
    Interaction* current = Create(t, parent, 1);
    if (!current) return;
    current->count = count > 0 ? &count : 0;
    current->Init(t);
    if (g_static) {
        {
            int i = 0;
            __declspec(align(8)) CacheIter a(&ids);
            a.Reset();
            __declspec(align(8)) CacheIter b(&objects);
            b.Reset();
            while (Interactor* obj = (Interactor*)b.Next()) {
                b.Advance();
                Entry* e = (Entry*)a.Next();
                a.Advance();
                if (g_debug) t->Select(i++, e->id);
                Apply(obj, t, current, f, mask);
            }
            if (g_debug) t->Select(-1, 0);
        }
        if (g_static) {
            if (g_useAggregates) {
                __declspec(align(8)) CacheIter it(&aggregates);
                it.Reset();
                while (Interactor* obj = (Interactor*)it.Next()) {
                    it.Advance();
                    int passed = 0, failed = 0;
                    if (Batch(obj, t, current, f, mask, &passed, &failed)) {
                        g_batchPassed += passed;
                        g_batchFailed += failed;
                    }
                }
            } else {
                int j = 0;
                __declspec(align(8)) CacheIter c(&extraIds);
                c.Reset();
                __declspec(align(8)) CacheIter d(&extraObjects);
                d.Reset();
                while (Interactor* obj = (Interactor*)d.Next()) {
                    d.Advance();
                    Entry* e = (Entry*)c.Next();
                    c.Advance();
                    if (g_filter == -1 || g_filter == j) {
                        t->Select(j, e->id);
                        Apply(obj, t, current, f, mask);
                    }
                    ++j;
                }
                if (g_debug) t->Select(-1, 0);
            }
            g_draws += t->drawCount;
        }
    }
    if (g_renderEffect) {
        Effect* fx = effect.Get();
        if (fx) {
            int before = t->drawCount;
            fx->Render(t, current);
            g_effectDraws += t->drawCount - before;
        }
    }
    g_manager->End(t);
    if (g_debug) {
        t->sector = -1;
        t->subSector = -1;
    }
    f->done = true;
}
}
