// STATUS: MATCH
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
