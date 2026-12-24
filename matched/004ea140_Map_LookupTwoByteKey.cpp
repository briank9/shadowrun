// STATUS: MATCH
// DOES: [Teams] Returns how two teams stand to each other: neutral, enemy or friend.
// NAME: TeamRelations_Get
struct Node { char pad[16]; int value; };
struct Lookup;
struct Map {
    int comp;
    Node* head;
    Lookup find(const int&);
};
struct Lookup {
    Map* map;
    Node* it;
    Node* end;
    bool get(int& value) const {
        if (!map || it == map->head)
            return false;
        value = it->value;
        return true;
    }
};
extern Map* g_map;
struct Type {
    int code;
    bool special(const Type& other) { return other.code == 0xfe || code == 0xfe; }
    bool compare(const Type&);
    int lookup(const Type&);
};

// FUNCTION: 004ea140
int Type::lookup(const Type& other) {
    int key = code * 256 + other.code;
    int value;
    if (g_map->find(key).get(value))
        return value;
    if (special(other))
        return 0;
    return compare(other) ? 1 : 2;
}
