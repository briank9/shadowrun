// STATUS: MATCH (tail call via local Item* and int Method throw())
// DOES: [AI] Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that grid.
struct CellRef { int a; int b; };
struct Item { char pad[0x40]; int Method(CellRef* r) throw(); };
struct Bucket { Item* items; int pad; };
struct Mgr { char pad[0x30]; Bucket buckets[4]; int Dispatch(CellRef* r); };
// FUNCTION: 00594b50
int Mgr::Dispatch(CellRef* r) {
    Item* it = &buckets[r->a].items[r->b];
    return it->Method(r);
}
