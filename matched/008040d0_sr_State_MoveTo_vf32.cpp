// STATUS: MATCH
// DOES: [AI] Per-frame update while an AI character goes to a place: starts to walk again when it stands and sets the speed.
// NAME: sr::State_MoveTo::Update
struct Entity {
    struct Methods {
        void *pad[0x154 / 4];
        int (__thiscall *Key)(Entity *);
        void *pad2[(0x224 - 0x158) / 4];
        void (__thiscall *Apply)(Entity *, float);
    } *methods;
    unsigned *State();
    int Key() { return methods->Key(this); }
};
struct Manager {
    struct Methods {
        void *pad[0x8c / 4];
        float (__thiscall *Query)(Manager *, int, int);
    } *methods;
};
extern Manager *manager;
struct Handle { Entity *Resolve(); int id, tag; };
struct Base { void vf32(); };
struct State_MoveTo : Base {
    char pad[0x20];
    Handle handle;
    bool active;
    char pad2[7];
    float scale;
    void SyncPosition();

    bool vf32();
};

// FUNCTION: 008040d0
bool State_MoveTo::vf32() {
    Base::vf32();
    if (active) {
        Entity *e = handle.Resolve();
        if (*(volatile unsigned*)e->State() == 0) SyncPosition();
        int key = e->Key();
        float value = manager->methods->Query(manager, 3, key) * scale;
        e->methods->Apply(e, value);
    }
    return true;
}
