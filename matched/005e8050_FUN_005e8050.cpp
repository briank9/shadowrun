// STATUS: MATCH
// DOES: [AI] Passes the cells of a grid on to the 16 blocks of an area; does this only when the blocks are not all equal to the first one.
// FILLER: the table pointer is declared volatile so that it is read before the kind (no-code knob, as in 005e8330)
// FLAGS: /O2 /Gy
struct Kind { int type; int row; int id; };
struct KindRow { int type; int row; };
struct Cell5e6e40 { int f00; int f04; int rest[6]; Cell5e6e40(); };
struct Row { char pad00[0x40]; void Lookup(int id, int idx, int zero, Cell5e6e40* out); };
struct Bucket { Row* rows; int count; };
struct Table { char pad00[0x30]; Bucket buckets[2];
    __forceinline Row* Get(int type, int row) { int n; if (type == 1 || type == 4 || type == 3) n = 1; else n = 0; return &buckets[n].rows[row]; }
    __forceinline Row* Get(KindRow k) { return Get(k.type, k.row); } };
struct Tables { Table* volatile cur; };
struct Globals { char pad00[0x3c0]; Tables* tables; };
extern Globals* g_globals;
struct Slot { char pad00[0x38]; bool Check(struct SlotArray* owner); void Apply(Cell5e6e40* e, void* p2); };
struct SlotArray { Slot slots[16];
    __forceinline bool Any() { for (int i = 0; i < 16; ++i) if (slots[i].Check(this)) return true; return false; }
    void Process(const Kind* q, void* p2); };
// FUNCTION: 005e8050
void SlotArray::Process(const Kind* q, void* p2) {
    Row* row = g_globals->tables->cur->Get(*(const KindRow*)q);
    if (!Any()) return; for (int i = 0; i < 16; ++i) { Cell5e6e40 e; row->Lookup(q->id, i, 0, &e); if (e.f04 != -1) slots[i].Apply(&e, p2); }
}
