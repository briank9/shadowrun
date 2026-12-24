// STATUS: MATCH
// DOES: [AI] Orders the AI to go to a given area of the map.
// NAME: AI_SetOrderForArea
struct Game;
struct Table { void Update(int, Game *); };
struct Slots { int Find(int, int); };
struct Manager {
    struct Methods {
        void *pad[0x100 / 4];
        Slots *(__thiscall *GetSlots)(Manager *);
    } *methods;
};
extern Manager *manager;
extern Table *table;
struct Entry {
    char pad[0xb8c];
    int slot;
    void SetFlag(int, bool);
};
struct Handle { Entry *Resolve(); };
struct Owner { char pad[0x10]; Handle handle; };
struct Game {
    struct Methods {
        void *pad[0xdc / 4];
        bool (__thiscall *Check)(Game *);
        void *gap[3];
        bool (__thiscall *Busy)(Game *);
    } *methods;
    char pad[0x1d8 - 4];
    Owner *volatile owner;
    void Trigger(int);
};

// FUNCTION: 007727f0
void Game::Trigger(int index) {
    if (methods->Busy(this) || methods->Check(this)) return;
    Table *t = table;
    if (!t) return;
    Owner *o = owner;
    Handle *handle = &o->handle;
    Entry *entry = handle->Resolve();
    if (entry) {
        entry->SetFlag(9, true);
        Slots *slots = manager->methods->GetSlots(manager);
        entry->slot = slots->Find(index, 0);
    }
    t->Update(3, this);
}
