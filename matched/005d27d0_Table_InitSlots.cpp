// STATUS: MATCH
// DOES: [AI] Empties the 20 results of a search for a good place.
// NAME: gaia::Search::ClearResults
// Table_InitSlots
struct Mat8 {
    float m[8];
    Mat8& operator=(const Mat8& o);
};
struct Slot {
    Mat8 a;
    float b;
};
extern const Slot g_defaultSlot;

struct Iter {
    int* p;
    Iter() {}
    Iter(int* q) : p(q) {}
};
struct Vec {
    int al;
    int* first;
    int* last;
    int* end;
    Iter erase(Iter f, Iter l);
    Iter begin() { return Iter(first); }
    Iter end_() { return Iter(last); }
    void clear() { erase(begin(), end_()); }
};
struct Sub { void Set(void* p); };

struct Table {
    char pad_0[0xcc];
    Sub sub;            // 0xcc
    char pad_cd[0x190 - 0xcd];
    Vec vec;            // 0x190
    int flag;           // 0x1a0
    int pad_1a4;
    int ids[20];        // 0x1a8
    float vals[20];     // 0x1f8
    Slot slots[20];     // 0x248
    void InitSlots();
};
// FUNCTION: 005d27d0
void Table::InitSlots()
{
    flag = 1;
    sub.Set(&pad_0[8]);
    vec.clear();
    for (int i = 0; i < 20; i++) {
        ids[i] = -1;
        vals[i] = 0.0f;
        slots[i] = g_defaultSlot;
    }
}
