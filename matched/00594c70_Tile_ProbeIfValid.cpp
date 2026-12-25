// STATUS: MATCH
// DOES: [AI] Finds the cell of the AI map for a point and then an open cell near it; returns false when there is none.
struct Id { int a; int b; };
struct Tile { char pad[0x40]; bool Probe(Id* x, Id* y); };
struct Map { char pad[0x30]; struct { Tile* t; int n; } lv[1];
  Tile* Get(const Id* i) { return lv[i->a].t + i->b; }
  bool Probe(int a1, int a2, Id* a3); };
void Event_Dispatch(int a, Id* c, int b);
// FUNCTION: 00594c70
bool Map::Probe(int a1, int a2, Id* a3)
{
    Event_Dispatch(a1, a3, a2);
    if (a3->b != -1) {
        Tile* t = Get(a3);
        return t->Probe(a3, a3);
    }
    return false;
}

