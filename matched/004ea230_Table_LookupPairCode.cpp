// STATUS: MATCH
// DOES: [Teams] Returns how two teams, given by their numbers, stand to each other.
// NAME: TeamRelations_GetByNumbers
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
    bool special(int other) { return other == 0xfe || code == 0xfe; }
    bool compare(const Type&);
    Type(int c) : code(c) {}
};


// FUNCTION: 004ea230
int Table_LookupPairCode(int a, int b) {
    int value;
    if (g_map->find(a * 256 + b).get(value))
        return value;
    Type first(a);
    if (first.special(b))
        return 0;
    return first.compare(Type(b)) ? 1 : 2;
}
