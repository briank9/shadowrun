// STATUS: MATCH
// DOES: [AI] Finds the last path point from which a given place cannot be reached directly.
// NAME: gaia::AIMovement::FindLastHiddenPoint
struct Pos {
    int col;
    int row;
    int pad[6];
    Pos();
    Pos(const Pos& o);
};
extern Pos g_noPos;
void Event_DispatchIfListening(void* ev, Pos* out, int ctx);

struct Elem { Pos p; int extra; };

struct AIMap {
    char pad[0xa4c];
    Elem* first;
    Elem* last;
    bool CS_TryEnterWithTls();
    void w_LeaveCriticalSection();
    void Validate();
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    Elem& At(unsigned i) { Validate(); return first[i]; }
};

struct PosInfo {
    bool Search(Pos* a, Pos* b, int c);
};
struct GridEntry { char* base; int pad; };
struct GridTbl { char pad[0x30]; GridEntry e[2]; };
static inline int GridIdx(int c) { return (c == 1 || c == 4 || c == 3) ? 1 : 0; }
struct World { char pad[0x3c0]; GridTbl** grid;
    PosInfo* Cell(const Pos& p) { GridTbl* t = *grid; return (PosInfo*)(t->e[GridIdx(p.col)].base + (p.row << 6)); } };
extern World* g_world;

struct Inner { char pad[0x178]; int ctx; };
struct Owner { char pad[0x1d8]; Inner* in; };

struct Searcher {
    volatile int kind;
    Owner* owner;
    char pad8[0x48];
    unsigned limit;     // +0x50
    char pad54[0x20];
    AIMap* mapA;        // +0x74
    AIMap* mapB;        // +0x78
    __forceinline AIMap* Map() { if (kind == 6) return mapB; return mapA; }
    Pos AIMap_SearchPositions(void* ev);
};

// FUNCTION: 005f14c0
Pos Searcher::AIMap_SearchPositions(void* ev)
{
    AIMap* m = Map();
    if (m->CS_TryEnterWithTls()) {
        AIMap* a = Map();
        a->Validate();
        unsigned i = a->Size() - 1;
        Pos tmp;
        Event_DispatchIfListening(ev, &tmp, owner->in->ctx);
        for (; i > limit + 1; --i) {
            Pos cur(Map()->At(i).p);
            PosInfo* pi = g_world->Cell(cur);
            if (!pi->Search(&cur, &tmp, 0)) {
                m->w_LeaveCriticalSection();
                return cur;
            }
        }
        m->w_LeaveCriticalSection();
    }
    return g_noPos;
}
