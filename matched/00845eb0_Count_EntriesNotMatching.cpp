// STATUS: MATCH
// DOES: [AI] Counts the living bots of a platoon.
// NAME: sr::srPlatoon::CountBots
struct Object {
    struct Methods {
        void *pad[0xec / 4];
        bool (__thiscall *Excluded)(Object *);
    } *methods;
};
struct Cache { int Count(); };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Object *Get();
    void Advance_00480d20();
};
struct Owner {
    char pad[0x1f8];
    Cache cache;
    int Count(bool);
};

// FUNCTION: 00845eb0
int Owner::Count(bool filter) {
    if (!filter) return cache.Count();
    int result = 0;
    Iterator it = {&cache, 0};
    it.Begin();
    while (Object *object = it.Get()) {
        it.Advance_00480d20();
        if (!object->methods->Excluded(object)) ++result;
    }
    return result;
}
