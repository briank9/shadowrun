// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b6de0
// STATUS: MATCH
struct List {
    bool ContainsKey(int key);
};
struct Node {
    int pad0[3];
    int key;
    Node* parent;
    List* list;
    bool FindContainingKeyUpwards(int k, int unused);
};
bool Node::FindContainingKeyUpwards(int k, int unused) {
    bool found = false;
    bool checked = false;
    Node* cur = this;
    while (!found && cur) {
        found = (k == cur->key);
        if (!found && !checked && cur->list != 0) {
            found = list->ContainsKey(k);
            checked = true;
        }
        cur = cur->parent;
    }
    return found;
}
