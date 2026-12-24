// STATUS: MATCH
// DOES: [Weapons] A character drops a weapon; the server tells the other players.
// NAME: sr::Biped::DropWeapon
struct Biped;
struct Actor {
    struct Methods {
        void *pad[0x54/4];
        void (__thiscall *Fallback)(Actor *);
        void *pad2[(0xdc - 0x58)/4];
        void (__thiscall *Change)(Actor *, int, int);
    } *methods;
    void SetActive(bool);
    int Slot();
};
struct Manager {
    char pad[0x10d];
    bool enabled;
    void Send(Biped *, Actor *, int, int);
};
extern Manager *manager;
extern void Log(const char *, Biped *, Actor *, int);
struct Biped { void vf9F(Actor *); };

// FUNCTION: 0093f110
void Biped::vf9F(Actor *actor) {
    actor->SetActive(false);
    actor->methods->Change(actor, 2, 0);
    Manager *m = manager;
    if (!actor->Slot()) {
        if (m->enabled) actor->methods->Fallback(actor);
    } else {
        Log("Biped::DropWeapon; drop weapon", this, actor, 7);
        m->Send(this, actor, 7, 0);
    }
}
