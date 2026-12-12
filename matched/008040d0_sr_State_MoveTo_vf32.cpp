// STATUS: 97.3% Key dispatch through 0x154 uses eax and edx in the opposite order, other instructions match
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
        unsigned state = *e->State();
        _ReadWriteBarrier();
        if (!state) SyncPosition();
        int key = e->Key();
        float value = manager->methods->Query(manager, 3, key) * scale;
        e->methods->Apply(e, value);
    }
    return true;
}
