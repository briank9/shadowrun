// STATUS: MATCH
// DOES: [Player] Tells whether the character is gliding.
// NAME: sr::Biped::IsGliding
struct State { char pad[0x2c]; bool flag; };
struct Slot { State* Get(); };
struct Node { char pad[0x10]; Slot slot; };
struct Range { void* owner; Node* first; Node* last; };
struct Map {
    Range Find(const int&);
    Range LowerBound(const int&);
    bool Has(int key) {
        Range r = Find(key);
        return r.first != r.last;
    }
    State* Lookup(int key) {
        Range r = LowerBound(key);
        return r.first != r.last ? r.first->slot.Get() : 0;
    }
};
struct Obj {
    char pad[0x8b0];
    Map map;
    bool GetState();
};

// FUNCTION: 007d91f0
bool Obj::GetState() {
    if (map.Has(11)) return map.Lookup(11)->flag;
    return false;
}
