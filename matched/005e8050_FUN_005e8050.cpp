// STATUS: 38.3% partial
// FLAGS: /O2 /Gy
struct Entry {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    Entry();
};

struct SubTable {
    char pad00[0x40];
    void lookup(int id, int idx, int zero, Entry* out);
};

struct TablePair {
    char pad00[0x30];
    SubTable* t0;
    int pad34;
    SubTable* t1;
};

struct GlobalMgr {
    char pad00[0x3c0];
    TablePair** ptr;
};

extern GlobalMgr* g_mgr;

struct Slot {
    char pad00[0x38];
    bool check(Slot* base);
    void apply(Entry* e, void* p2);
};

struct QueryParam {
    int kind;
    int row;
    int id;
};

struct SlotArray {
    Slot slots[16];
    void process(QueryParam* q, void* p2);
};

// FUNCTION: 005e8050
void SlotArray::process(QueryParam* q, void* p2) {
    TablePair* tp = *g_mgr->ptr;
    int sel = (q->kind == 1 || q->kind == 4 || q->kind == 3) ? 1 : 0;
    SubTable* st = (&tp->t0)[sel * 2] + q->row;
    bool any = false;
    for (int i = 0; i < 16; ++i) {
        if (slots[i].check(&slots[0])) {
            any = true;
            break;
        }
    }
    if (!any) {
        return;
    }
    for (int i = 0; i < 16; ++i) {
        Entry e;
        st->lookup(q->id, i, 0, &e);
        if (e.f04 != -1) {
            slots[i].apply(&e, p2);
        }
    }
}
