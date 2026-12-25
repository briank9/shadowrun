// FUNCTION: 0x004998d0
// STATUS: MATCH (100.0%)
// DOES: [Containers] Puts an entry in front of a given place of a linked list and returns the place of the new entry.
struct Node {
    Node* next;
    Node* prev;
};
struct List {
    Node* buyNode(Node* n, Node* p, const int* val);
    void incSize(int n);
    Node** insert(Node** out, Node* where, const int* val);
};
Node** List::insert(Node** out, Node* where, const int* val) {
    Node* newnode = buyNode(where, where->prev, val);
    incSize(1);
    where->prev = newnode;
    newnode->prev->next = newnode;
    *out = where->prev;
    return out;
}
