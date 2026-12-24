// STATUS: MATCH
// DOES: [Audio] Lets the nearest character who sees a given character comment on it.
// NAME: sr::Dialogue::CommentOnSighting
#include <float.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    ~WString() {
        if (data && InterlockedDecrement(reinterpret_cast<long*>(data) - 1) == 0)
            Mem_FreeOrRelease(reinterpret_cast<long*>(data) - 1, g_heap);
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
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned id = handle;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = id;
    if (a == b)
        return entry.obj;
    return 0;
}

struct Entity {
    char pad0[0xf90];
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
    char pad0[0x30];
    float maxDistance;
};
extern Settings* g_settings;

struct Dispatcher {
    void Dispatch(int, Entity*, Entity*, Entity*, Entity*, int, int, int,
                  int, int, int, const WString&, Entity*, Entity*);
    void Target_FindNearestCandidate(Entity* target);
};

// FUNCTION: 008aba90
void Dispatcher::Target_FindNearestCandidate(Entity* target)
{
    Manager* manager = g_manager;
    int count = manager->Count();
    Entity* nearest = 0;
    float bestDistance = FLT_MAX;
    if (!g_settings)
        return;

    float limit = g_settings->maxDistance;
    for (int i = 0; i < count; ++i) {
        const int& k = i;
        Group* group = manager->ResolveIndexed(k);
        int n = group->list.Count();
        for (int j = 0; j < n; ++j) {
            Candidate* candidate = group->list.GetNthValidEntry(j);
            Match* match = candidate->Lookup(target);
            if (match && match->active) {
                Entity* entity = Resolve(candidate->handle);
                if (entity && match->distance <= limit && match->distance < bestDistance) {
                    bestDistance = match->distance;
                    nearest = entity;
                }
            }
        }
    }
    if (nearest) {
        WString text(L"");
        Entity* second = 0;
        Entity* first = Resolve(nearest->id);
        if (target)
            second = Resolve(target->id);
        Dispatch(0x73, nearest, target, first, second, -1, 0, -1, 0, 0, 0, text, 0, 0);
    }
}
