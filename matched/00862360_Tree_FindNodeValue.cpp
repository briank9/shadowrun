// STATUS: MATCH
// DOES: [Containers] Finds the entry of a number in a sorted tree and adds an empty one if there is none.
struct Key { int data[4]; };
struct Value { Key key; int data; };
struct Node { Node *links[3]; Value value; };
struct Map {
    int tag;
    Node *head;
    Node *LowerBound(const Key &);
    bool Less(const Key &, const Key &);
    Node **Insert(Node **, Node *, const Value &);
    int &operator[](const Key &);
};

// FUNCTION: 00862360
int &Map::operator[](const Key &key) {
    Node *pos = LowerBound(key);
    if (pos == head || Less(key, pos->value.key)) {
        Value v = { key, 0 };
        Node *result;
        pos = *Insert(&result, pos, v);
    }
    return pos->value.data;
}
