// STATUS: MATCH
// DOES: [AI] Moves the characters of an encounter to the platoons and squads of the same names in another encounter.
// NAME: gaia::Action_Migrate::MoveEncounter
struct List {};
struct Parent { char reserved[0x8c]; List children; };
struct Child { char reserved[0x16c]; unsigned key; };
struct Map { unsigned Lookup(const unsigned&); };
struct __declspec(align(8)) Iterator {
    List* list;
    int index;
    void Begin();
    Child* Current();
    void Advance_00480d20();
    Iterator(List* l) : list(l), index(0) { Begin(); }
};
struct Cache {
    void Add(Child*, unsigned, int);
    void ForEachTransitionChildren(Parent*, Map*, int);
};

// FUNCTION: 005a9b30
void Cache::ForEachTransitionChildren(Parent* parent, Map* map, int) {
    Iterator it(&parent->children);
    while (Child* child = it.Current()) {
        it.Advance_00480d20();
        unsigned value = map->Lookup(child->key);
        Add(child, value, 6);
    }
}
