// STATUS: MATCH
// DOES: [Magic] Tells whether a tech of the character is on.
// NAME: sr::Biped::IsTechActive
struct Object { char pad[0x2c]; bool flag; };
struct Handle { Object* get(); };
struct Node { char pad[16]; Handle handle; };
struct Range { void* owner; Node* first; Node* last; };
struct Map {
    Range find(const int&);
    bool contains(int key)
    {
        Range range = find(key);
        return range.first != range.last;
    }
    Object* lookup(int key)
    {
        Range range = find(key);
        return range.first != range.last ? range.first->handle.get() : 0;
    }
};
struct Owner {
    char pad[0x8b0];
    Map map;
    bool getFlag(int);
};

// FUNCTION: 007d8d20
bool Owner::getFlag(int key)
{
    if (map.contains(key))
        return map.lookup(key)->flag;
    return false;
}
