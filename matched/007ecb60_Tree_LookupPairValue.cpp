// STATUS: MATCH
// DOES: [Magic] Returns the resource id of a tech by its number, from the settings of a character; an empty id when it has none.
// NAME: sr::Biped::Model::GetTechId
struct Pair {
    unsigned first, second;
    ~Pair() {}
};
extern const Pair g_default;
struct Node {
    char pad[0x18];
    Pair value;
};
struct Iterator {
    Node* ptr;
    ~Iterator() {}
};
struct Tree {
    int compare;
    Node* head;
    Iterator Find(const int& key);
};
struct Object {
    char pad[0x830];
    Tree tree;
    Pair LookupPairValue(int key);
};

// FUNCTION: 007ecb60
Pair Object::LookupPairValue(int key) {
    Iterator it = tree.Find(key);
    if (it.ptr != tree.head)
        return it.ptr->value;
    return g_default;
}
