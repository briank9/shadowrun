// STATUS: MATCH
// DOES: [Magic] Returns the state of a magic of the character, or 5 when it does not have it.
// NAME: sr::Biped::GetMagicState
struct Actor {
    int GetInteractionState();
};
struct Handle {
    Actor* Get();
};
struct Node {
    char pad[0x10];
    Handle actor;
};
struct Map;
struct Lookup {
    Map* map;
    Node* current;
    Node* end;
};
struct Map {
    Lookup MakeLookup(const int& key);
};
struct Object {
    char pad[0x8ec];
    Map actors;
    int ResultOrDefault5(int key);
};

// FUNCTION: 007d8610
int Object::ResultOrDefault5(int key) {
    int id = key;
    Lookup found = actors.MakeLookup(id);
    if (found.current != found.end) {
        Actor* actor = found.current->actor.Get();
        if (actor)
            return actor->GetInteractionState();
    }
    return 5;
}
