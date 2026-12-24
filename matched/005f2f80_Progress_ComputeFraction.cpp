// STATUS: MATCH
// DOES: [Spawning] Rates a spawn point: 0 inside an area to avoid, otherwise a random number, and higher on ground that characters can use.
// NAME: SpawnPoint_Rate
struct Item { int d[9]; };
struct ItemList { int pad; Item* first; Item* last; };

struct Query {
    int a;
    int id;
    int d[6];
    Query();
};

struct Elem {
    bool Check(Query* q, int a, void* b);
    int d[16];
};
struct TblEntry { Elem* p; int x; };
struct Table { char pad[0x30]; TblEntry e[2]; };
struct Sub { Table* t; };
struct Game { char pad[0x3c0]; Sub* sub; };
extern Game* g_game;
extern int g_flagsDesc;

struct Actor {
    bool Overlaps(Item* it);
    int pad[2];
    int ev;
};

int Rand_NextWord();
void Event_DispatchIfListening(int* ev, Query* q, int type);

// FUNCTION: 005f2f80
float __stdcall Progress_ComputeFraction(Actor* actor, ItemList* list, int type)
{
    Item* it = list->first;
    Item* end = list->last;
    for (; it != end; it++) {
        if (actor->Overlaps(it))
            return 0.0f;
    }
    float r = (float)(Rand_NextWord() % 100);
    Query q;
    Event_DispatchIfListening(&actor->ev, &q, type);
    Table* t = g_game->sub->t;
    int idx = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    Elem* e = &t->e[idx].p[q.id];
    if (e->Check(&q, 0, &g_flagsDesc))
        r = r + 100.0;
    return r;
}
