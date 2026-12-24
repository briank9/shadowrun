// STATUS: MATCH
// DOES: [Menus] Opens or closes the pause menu for a player who pressed the button, or passes the press on to the character controls.
// NAME: PauseMenu_ToggleForPlayer
struct Part { void Prepare(); };
struct Object {
    struct Methods {
        void *pad[0xe4 / 4];
        void (__thiscall *Fallback)(Object *);
        void (__thiscall *Dispatch)(Object *);
        void *pad2[(0x168 - 0xec) / 4];
        bool (__thiscall *Ready)(Object *, int);
    } *methods;
    char pad[0x2e0 - 4];
    Part part;
};
struct Manager { Object *Find(const int &); };
extern Manager *manager;
struct Observer { bool Active(); void Notify(int); };
extern Observer *observer;

// FUNCTION: 00713d10
void DispatchIfReady(int id) {
    int copy = id;
    Object *obj = manager->Find(copy);
    if (!obj) return;
    obj->part.Prepare();
    if (obj->methods->Ready(obj, 0)) {
        obj->methods->Dispatch(obj);
    } else {
        if (observer && observer->Active()) observer->Notify(id);
        obj->methods->Fallback(obj);
    }
}
