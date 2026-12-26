// STATUS: MATCH
// DOES: [AI] Rebuilds the full names of the squads and triggers of a platoon after its own name changed.
// NAME: gaia::Platoon::UpdateChildNames
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile *);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile *);
extern void *heap;
extern void __stdcall Free(void *, void *) throw();
extern const wchar_t separator[];

struct Name {
    wchar_t *p;
    Name() : p(0) {}
    void Assign(const Name &src) {
        p = src.p;
        if (p) InterlockedIncrement((long *)p - 1);
    }
    long *RefCount() const { return (long *)p - 1; }
    ~Name() {
        if (p && InterlockedDecrement((long *)p - 1) == 0)
            { long *base = RefCount(); Free(base, heap); }
    }
    bool Blank() const;
    void Append(const wchar_t *);
};
struct Entity {
    struct Methods {
        void *pad[0xd4 / 4];
        const Name &(__thiscall *GetName)(Entity *);
    } *methods;
    char pad[0x16c - 4];
    Name name;
    void Rebuild();
};
struct Registry { void Notify(Entity *, const Name &); };
extern Registry *registry;
struct Cache { char data[0x40]; };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Entity *Get();
    void Advance_00480d20();
};
struct Scene {
    char pad[0x8c];
    Cache targets, entities;
    char gap[0x168 - 0x10c];
    Name prefix;
    void NotifyAndRebuild();
};

// FUNCTION: 005a2d90
void Scene::NotifyAndRebuild() {
    Iterator a = {&entities, 0};
    a.Begin();
    while (Entity *e = a.Get()) {
        a.Advance_00480d20();
        if (!e->methods->GetName(e).Blank()) {
            Name name; name.Assign(prefix);
            name.Append(separator);
            const wchar_t *text = e->methods->GetName(e).p;
            name.Append(text);
            registry->Notify(e, name);
        }
    }
    Iterator b = {&targets, 0};
    b.Begin();
    while (Entity *e = b.Get()) {
        b.Advance_00480d20();
        Name name; name.Assign(prefix);
        name.Append(separator);
        const wchar_t *text = e->name.p;
        name.Append(text);
        registry->Notify(e, name);
        e->Rebuild();
    }
}
