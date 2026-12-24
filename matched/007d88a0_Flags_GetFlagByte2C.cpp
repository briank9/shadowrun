// STATUS: MATCH
// DOES: [Magic] Tells whether the grapple (tech 17) of the character is in use.
// NAME: sr::Biped::IsGrappling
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
    bool GetFlag();
};

// FUNCTION: 007d88a0
bool Obj::GetFlag() {
    if (map.Has(17)) return map.Lookup(17)->flag;
    return false;
}
