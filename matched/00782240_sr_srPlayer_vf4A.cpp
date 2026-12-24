// STATUS: MATCH
// DOES: [Player] Tells whether the player sees a given character for long enough.
// NAME: sr::srPlayer::IsCharacterSeen
namespace sr {
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_type;
struct Object {
    char pad[8];
    Type* type;
};
struct Clock {
    char pad[0x30];
    double now;
};
extern Clock* g_clock;
struct Entry {
    bool active;
    double deadline;
};
struct srPlayer {
    Entry* FindPtrByHandle(Object*);
    bool vf4A(Object*);
};

// FUNCTION: 00782240
bool srPlayer::vf4A(Object* obj)
{
    if (!obj)
        return false;
    if (!obj->type->IsAncestorOf(g_type))
        return false;
    Entry* entry = FindPtrByHandle(obj);
    if (!entry)
        return false;
    return entry->active && entry->deadline <= g_clock->now;
}
}
