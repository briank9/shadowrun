// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Picks a plan for a bot team by chance; each plan has its own weight.
// NAME: sr::teamMapData::PickPlan
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
int Rand();
extern const float g_randScale;

struct Ai;
struct Candidate { Ai* entry; float weight; int value; int index; };
template<> inline void std::allocator<Candidate>::deallocate(Candidate* p, size_t)
{
    Mem_FreeOrRelease(p, g_heap);
}

struct Id { unsigned value; };
struct Group { bool Excludes(const Id& id); };
struct Ai {
    char pad0[0xc];
    Group group;
    float weight;
    bool enabled;
    char pad15[7];
    int priority;
    char pad20[8];
    std::vector<int> items;
};
struct Handle { void* Get(); };
struct Position { float x, y; };
struct Actor {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT4(v5)
    virtual void v54();
    virtual const Id& GetId();
    SLOT16(v6) SLOT4(v7) SLOT4(v8) SLOT4(v9) virtual void v10();
    virtual void Update();
    SLOT16(v11)
    virtual Position GetPosition();
#undef SLOT16
#undef SLOT4
    char pad[0x320 - 4];
    Handle handle;
};

// FUNCTION: 008586a0
Ai* __stdcall Ai_CollectWeightedCandidates(Actor* actor, int* value, std::vector<Ai*>* list, bool requireEnabled, int minimum)
{
    *value = -1;
    if (list->size() == 0)
        return 0;
    void* target = actor->handle.Get();
    if (target) {
        actor->GetPosition();
        actor->Update();
        Id id = actor->GetId();
        std::vector<Candidate> candidates;
        float total = 0.0f;
        candidates.reserve(list->size());
        std::vector<Ai*>::iterator end = list->end();
        std::vector<Ai*>::iterator it = list->begin();
        int i = 0;
        for (; it != end; ++it, ++i) {
            Group& group = (*it)->group;
            if (!group.Excludes(id) && (*it)->items.size() != 0
                && (!requireEnabled || (*it)->enabled) && (*it)->priority >= minimum) {
                float w = (*it)->weight;
                Candidate c;
                c.entry = *it;
                c.weight = w;
                c.index = i;
                c.value = 0;
                candidates.push_back(c);
                total += w;
            }
        }
        if (candidates.size() != 0) {
            float r = (float)(Rand() & 0xffffff) * g_randScale;
            r = r * total;
            for (std::vector<Candidate>::iterator e = candidates.begin(); e != candidates.end(); ++e) {
                r -= e->weight;
                if (r <= 0.0f) {
                    *value = e->value;
                    return (*list)[e->index];
                }
            }
        }
    }
    return 0;
}
