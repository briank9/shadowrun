// STATUS: MATCH
// DOES: [Core] Finds the first entry of a sorted tree that is not smaller than a key.
// NAME: Tree_LowerBound_006a21b0
struct Moniker {
    char name[0x48];
};
struct Id {
    unsigned __int64 value;
};
inline bool operator<(const Id& a, const Id& b) { return a.value < b.value; }
struct UserIdentifier : Moniker, Id {};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    UserIdentifier key;
    char data[0xe8];
    unsigned char color, nil;
};
struct Map {
    int allocator;
    Node* head;
    Node* findLowerBoundById(const UserIdentifier&);
};

// FUNCTION: 006a21b0
Node* Map::findLowerBoundById(const UserIdentifier& key) {
    Node* result = head;
    Node* n = head->parent;
    while (!n->nil) {
        const UserIdentifier& current = n->key;
        if (current < key)
            n = n->right;
        else {
            result = n;
            n = n->left;
        }
    }
    return result;
}
