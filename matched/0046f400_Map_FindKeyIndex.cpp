// STATUS: MATCH
// DOES: [Text] Looks up a 64-bit key in the table of texts; gives out the end of the table when it is not there.
struct Node {
    char pad[16];
    int key;
};
struct Iterator {
    Node* node;
    Iterator(Node* n) : node(n) {}
};
struct Map {
    int count;
    Node* end;
    Node* LowerBound(const int&);
    bool Less(const int&, const int&);
    Iterator FindKeyIndex(const int&);
};

// FUNCTION: 0046f400
Iterator Map::FindKeyIndex(const int& key) {
    Iterator found(LowerBound(key));
    Node* last = end;
    return found.node == last || Less(key, found.node->key) ? Iterator(last) : found;
}
