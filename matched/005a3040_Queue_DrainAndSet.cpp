// STATUS: MATCH
// DOES: [AI] Notes the encounter of a platoon and passes it on to all its squads.
// NAME: gaia::Platoon::SetEncounter
struct Target { int tag, id; };
struct Object { void Set(Target *); };
struct Cache { char data[0x30]; };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Object *Get();
    void Advance_00480d20();
};
struct Owner {
    char pad[0x8c];
    Cache cache;
    int id;
    void Set(Target *);
};

// FUNCTION: 005a3040
void Owner::Set(Target *target) {
    if (target) id = target->id;
    else id = 0;
    Iterator it = {&cache, 0};
    it.Begin();
    while (Object *object = it.Get()) {
        it.Advance_00480d20();
        object->Set(target);
    }
}
