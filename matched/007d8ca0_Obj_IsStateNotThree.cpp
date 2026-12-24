// STATUS: MATCH
// DOES: [Magic] Tells whether the character has a tech and it is in one of the quick slots.
// NAME: sr::Biped::HasTechInQuickSlot
struct Object;
struct Handle { Object* get(); };
struct Node { char pad[16]; Handle handle; };
struct Range { void* owner; Node* first; Node* last; };
struct Map {
    Range find(const int&);
    Object* lookup(int key)
    {
        Range range = find(key);
        return range.first != range.last ? range.first->handle.get() : 0;
    }
};
struct State { int getState(int); };
struct StateHandle { State* get(); };
struct Owner {
    char pad[0x8b0];
    Map map;
    char pad8b1[0xf90 - 0x8b1];
    StateHandle state;
    bool isStateNotThree(int);
};

// FUNCTION: 007d8ca0
bool Owner::isStateNotThree(int key)
{
    if (!map.lookup(key))
        return false;
    State* obj = state.get();
    if (obj)
        return obj->getState(key) != 3;
    return true;
}
