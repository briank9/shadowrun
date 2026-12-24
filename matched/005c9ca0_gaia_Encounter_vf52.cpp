// STATUS: MATCH
// DOES: [AI] Wakes an AI and all its members up, unless it is dead or switched off.
// NAME: gaia::AI::WakeUp
struct Entry {
    struct Dispatch {
        void* pad[0x148 / 4];
        void (__thiscall *Notify)(Entry*);
    } *vt;
};
struct Cache {};
struct __declspec(align(8)) Iter {
    Cache* cache;
    int pos;
    Iter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Entry* Get();
    void Advance();
};
namespace gaia {
struct Encounter {
    char pad[0x8c];
    Cache entries;
    char pad2[0x21];
    bool flag;
    char pad3[6];
    bool disabled;
    void vf52();
};

// FUNCTION: 005c9ca0
void Encounter::vf52() {
    if (disabled) return;
    flag = false;
    Iter it(&entries);
    it.Reset();
    for (Entry* e = it.Get(); e; e = it.Get()) {
        it.Advance();
        e->vt->Notify(e);
    }
}
}
