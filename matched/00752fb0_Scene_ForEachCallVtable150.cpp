// STATUS: MATCH
// DOES: [Player] Lets every player take over the newest note of the carried equipment as the valid one.
// NAME: GameType_CommitAllEquipment
struct Entry {
    struct Dispatch {
        void* pad[0x150 / 4];
        void (__thiscall *Notify)(Entry*);
    } *vt;
};
struct List { int Count(); Entry* Get(int); };
struct Group { char pad[0x1c]; List list; };
struct Scene {
    struct Dispatch {
        void* pad[0xd0 / 4];
        int (__thiscall *Count)(Scene*);
    } *vt;
    Group* Get(int);
    void NotifyAll();
};

// FUNCTION: 00752fb0
void Scene::NotifyAll() {
    int n = vt->Count(this);
    for (int i = 0; i < n; ++i) {
        Group* g = Get(i);
        int count = g->list.Count();
        for (int j = 0; j < count; ++j) {
            Entry* e = g->list.Get(j);
            if (e) e->vt->Notify(e);
        }
    }
}
