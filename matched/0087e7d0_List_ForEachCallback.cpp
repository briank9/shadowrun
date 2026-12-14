// STATUS: MATCH
struct List;
struct Item {
    void SetSlotRangeAndFlags(List* list, const void* a, const void* b);
};
struct Range {
    void* owner;
    Item** begin;
    Item** end;
};
struct Source {
    void InitRange(Range* range);
};
struct List {
    char pad_0[0xc0];
    Source source;
    void ForEachCallback(const void* a, const void* b);
};
inline Item* Deref(Item** p) { return *p; }

// FUNCTION: 0087e7d0
void List::ForEachCallback(const void* a, const void* b)
{
    Range range;
    source.InitRange(&range);
    Item** p = range.begin;
    Item** end = range.end;
    while (p != end) {
        Item* item = Deref(p++);
        item->SetSlotRangeAndFlags(this, a, b);
    }
}
