// STATUS: MATCH
// DOES: [AI] Passes an order of a mission script on to all characters of an encounter.
// NAME: gaia::Encounter::PassScriptOrder
struct Item { void Apply(void*); };
struct List;
struct __declspec(align(8)) Iterator {
    List* list;
    unsigned offset;
    void Init();
    Item* Current();
    void Next();
};
struct List { unsigned count; };
struct Container {
    char reserved[0x8c];
    List items;
    void ForEachApply(void*);
};

// FUNCTION: 0059bdb0
void Container::ForEachApply(void* data) {
    Iterator it = { &items, 0 };
    it.Init();
    while (Item* item = it.Current()) {
        it.Next();
        item->Apply(data);
    }
}
