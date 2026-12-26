// STATUS: MATCH
// DOES: [AI] Returns the first bot of the team that is alive and in play.
// NAME: sr::srEncounter::GetFirstActiveBot
struct Object {
    struct Methods {
        void *pad[0xec / 4];
        bool (__thiscall *Skip)(Object *);
    } *methods;
    char pad[0x48c - 4];
    bool active;
    void *GetValue();
};
struct Cache { int words[4]; };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Object *Get();
    void Advance_00480d20();
};
struct Owner {
    char pad[0x190];
    Cache cache;
    void *Find();
};

// FUNCTION: 00844010
void *Owner::Find() {
    Iterator it = { &cache, 0 };
    it.Begin();
    while (Object *object = it.Get()) {
        it.Advance_00480d20();
        if (!object->methods->Skip(object) && object->active) return object->GetValue();
    }
    return 0;
}
