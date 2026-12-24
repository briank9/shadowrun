// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Picks another plan of the same group by chance, for the second half of a bot team.
// NAME: sr::teamMapData::PickMatchingPlan
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
int Rand();
extern const float g_randScale;
struct Ai;
struct Cand { Ai* p; float w; int cum; int idx; };
template<> inline void std::allocator<Cand>::deallocate(Cand* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct Ai {
    char pad0[0xc]; int group; float weight; char pad14[0x24 - 0x14]; int team;
    std::vector<int> items;
};

// FUNCTION: 008588d0
Ai* __stdcall Ai_FindSiblingCandidates(std::vector<Ai*>* list, Ai* self)
{
    if (self != 0 && list->size() != 0) {
        std::vector<Cand> v;
        float total = 0.0f;
        v.reserve(list->size());
        int i = 0;
        std::vector<Ai*>::iterator end = list->end();
        for (std::vector<Ai*>::iterator it = list->begin(); it != end; ++it, ++i) {
            Ai* p = *it;
            if (self != p && p->group == self->group && (p->team == self->team || self->team == -1)
                && p->items.size() != 0) {
                float w = p->weight;
                Cand c;
                c.p = p;
                c.w = w;
                c.idx = i;
                c.cum = 0;
                v.push_back(c);
                total += w;
            }
        }
        if (v.size() != 0) {
            float r = (float)(Rand() & 0xffffff) * g_randScale;
            r = r * total;
            for (std::vector<Cand>::iterator e = v.begin(); e != v.end(); ++e) {
                r -= e->w;
                if (r <= 0.0f)
                    return (*list)[e->idx];
            }
        }
    }
    return 0;
}
