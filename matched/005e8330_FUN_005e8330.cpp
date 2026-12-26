// STATUS: MATCH
// FILLER: the table pointer is declared volatile so that it is read before the kind (no-code knob)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Updates the zones or the flying ways of the 16 blocks of an area.
// NAME: gaia::AIMap::Area::UpdateBlocks
struct Cell5e6e40 { float v[4]; int i[4]; Cell5e6e40(); };
struct Entry { char pad0[0xc]; float range; char pad10[0x30]; };
struct Bucket { Entry* entries; int count; };
struct Kind { int type; int index;
 };
struct Table { char pad0[0x30]; Bucket buckets[2]; __forceinline Entry* Get(int type, int index) { int n; if (type == 1 || type == 4 || type == 3) n = 1; else n = 0; return &buckets[n].entries[index]; }
  __forceinline Entry* GetV(Kind k) { return Get(k.type, k.index); } };
struct Tables { Table* volatile cur; };
struct Globals { char pad0[0x3c0]; Tables* tables; };
extern Globals* g_globals;
struct Slot { char raw[0x38];  void OnHit(Cell5e6e40* e, void* target, struct Owner* o); void OnMiss(Cell5e6e40* e, void* target, int arg, struct Owner* o); };
struct Owner { Slot slots[16]; void Run(const Kind& k, void* target, int arg, bool hit); };
bool __cdecl Test(const Kind& k, int i, float range, Cell5e6e40* e);
// FUNCTION: 005e8330
void Owner::Run(const Kind& k, void* target, int arg, bool hit) {
    float range = g_globals->tables->cur->GetV(k)->range;
    for (int i = 0; i < 16; ++i) {
        Cell5e6e40 e;
        if (Test(k, i, range, &e)) {
            if (hit) slots[i].OnHit(&e, target, this);
            else slots[i].OnMiss(&e, target, arg, this);
        }
    }
}
