// STATUS: MATCH
// DOES: [Audio] After a kill, lets the nearest characters who saw the killer or the victim comment on it, with a special line for head shots.
// NAME: sr::Dialogue::CommentOnKill
#include <float.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    long* Rc() { return reinterpret_cast<long*>(data) - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WString() {
        if (data && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
};
struct Entity;
struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Entity* Resolve(const unsigned& handle)
{
    volatile HandleEntry* p = &g_HandleTable[handle & 0xffff];
    Entity* obj = p->obj;
    unsigned tag = p->tag;
    HandleEntry entry;
    static_cast<volatile HandleEntry&>(entry).obj = obj;
    unsigned id = handle;
    static_cast<volatile HandleEntry&>(entry).tag = tag;
    unsigned __int64 a = static_cast<volatile HandleEntry&>(entry).tag;
    unsigned __int64 b = id;
    if (a == b)
        return static_cast<volatile HandleEntry&>(entry).obj;
    return 0;
}
// The tag is read back NON-volatile (high half of the u64 copy): the next Resolve then reuses this load of the handle.
__forceinline Entity* ResolveReuse(const unsigned& handle)
{
    volatile HandleEntry* p = &g_HandleTable[handle & 0xffff];
    Entity* obj = p->obj;
    unsigned tag = p->tag;
    HandleEntry entry;
    static_cast<volatile HandleEntry&>(entry).obj = obj;
    *(volatile unsigned*)&entry.tag = tag;
    unsigned id = handle;
    unsigned __int64 a = *(unsigned __int64*)&entry >> 32;
    unsigned __int64 b = id;
    if (a == b)
        return entry.obj;
    return 0;
}

struct Relation { bool IsTypeTwo(const Relation&); };
struct Entity {
    char pad0[0x80];
    Relation relation;
    char pad1[0xf90 - 0x80 - sizeof(Relation)];
    unsigned id;
};
struct Match {
    bool active;
    char pad1[0x2c - 1];
    float distance;
};
struct Candidate {
    char pad0[0x11c];
    unsigned handle;
    bool IsExcluded();
    Match* Lookup(Entity*);
};
struct List {
    int Count();
    Candidate* GetNthValidEntry(int index);
};
struct Group { char pad0[0x1c]; List list; };
struct Manager {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1a(); virtual void vf1b();
    virtual void vf1c(); virtual void vf1d(); virtual void vf1e(); virtual void vf1f();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2a(); virtual void vf2b();
    virtual void vf2c(); virtual void vf2d(); virtual void vf2e(); virtual void vf2f();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual int Count();
    Group* ResolveIndexed(int index);
};
extern Manager* g_manager;
struct Settings {
    char pad0[0x2c];
    float maxDistance;
    float relationDistance;
};
extern Settings* g_settings;

struct Dispatcher {
    void Dispatch(int, Entity*, Entity*, Entity*, Entity*, int, int, int,
                  int, int, int, const WString&, Entity*, Entity*);
    void ResolveAndForward(int, Entity*, Entity*, int, int, int,
                           int, int, int, const WString&, Entity*);
    void AI_FindNearestTargetDistance(Entity* source, Entity* target, bool alternate);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 008ab530
void Dispatcher::AI_FindNearestTargetDistance(Entity* source, Entity* target, bool alternate)
{
    Manager* manager = g_manager;
    int count = J_(manager->Count());
    Entity* nearest = 0;
    float bestDistance = FLT_MAX;
    if (!g_settings)
        return;

    float limit = g_settings->maxDistance;
    for (int i = 0; i < count; ++i) {
        Group* group = manager->ResolveIndexed(i);
        int n = group->list.Count();
        for (int j = 0; j < n; ++j) {
            Candidate* candidate = group->list.GetNthValidEntry(j);
            Match* match = candidate->Lookup(target);
            if (match && match->active) {
                Entity* entity = Resolve(candidate->handle);
                if (entity && !candidate->IsExcluded()) {
                    float d = match->distance;
                    if (d <= limit && d < bestDistance) {
                        bestDistance = d;
                        nearest = entity;
                    }
                }
            }
        }
    }
    if (nearest) {
        WString text(L"");
        ResolveAndForward(0x71, nearest, target, -1, 0, -1, 0, 0, 0, text, source);
    }

    float relationLimit = g_settings->relationDistance;
    nearest = 0;
    bestDistance = FLT_MAX;
    Entity* related = 0;
    float bestRelated = FLT_MAX;
    for (int i = 0; i < count; ++i) {
        Group* group = manager->ResolveIndexed(i);
        int n = group->list.Count();
        for (int j = 0; j < n; ++j) {
            Candidate* candidate = group->list.GetNthValidEntry(j);
            Match* match = candidate->Lookup(source);
            if (match && match->active) {
                Entity* entity = Resolve(candidate->handle);
                if (entity && !candidate->IsExcluded()) {
                    float d = match->distance;
                    if (d <= limit && d < bestDistance) {
                        bestDistance = d;
                        nearest = entity;
                    }
                    if (entity->relation.IsTypeTwo(source->relation) && d <= relationLimit && d < bestRelated) {
                        bestRelated = d;
                        related = entity;
                    }
                }
            }
        }
    }
    if (nearest) {
        int order = 0x72;
        if (alternate)
            order = 0x74;
        WString text(L"");
        ResolveAndForward(order, nearest, source, 0, 0, -1, 0, 0, 0, text, source);
    }
    if (related) {
        WString text(L"");
        Entity* second = 0;
        Entity* last = 0;
        Entity* first = Resolve(related->id);
        if (source) {
            second = ResolveReuse(source->id);
            last = Resolve(source->id);
        }
        Dispatch(0x76, related, source, first, second, 0, 0, -1, 0, 0, 0, text, last, source);
    }
}
