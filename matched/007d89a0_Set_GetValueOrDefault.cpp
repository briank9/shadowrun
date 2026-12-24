// STATUS: MATCH
// DOES: [Network] Returns the value of the Teleport magic that is sent with the position of the character, or 0.
// NAME: sr::Biped::GetTeleportValue
struct Object { char pad[0xf0]; int value; };
struct Handle { Object* get(); };
struct Node { char pad[16]; Handle handle; };
struct Range { void* owner; Node* first; Node* last; };
struct Map {
    Range find(const int&);
    Range lowerBound(const int&);
    bool contains(const int& key)
    {
        Range range = find(key);
        return range.first != range.last;
    }
    Object* lookup(const int& key)
    {
        Range range = lowerBound(key);
        return range.first != range.last ? range.first->handle.get() : 0;
    }
};
struct Owner {
    char pad[0x8ec];
    Map map;
    int value();
};

// FUNCTION: 007d89a0
int Owner::value()
{
    if (map.contains(1))
        return map.lookup(1)->value;
    return 0;
}
