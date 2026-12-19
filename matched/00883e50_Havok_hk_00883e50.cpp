// STATUS: PARTIAL (1.0%)
// FLAGS: /O2 /Oy /Gy
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    unsigned short key;
    char pad[0x13];
    char isNil;
};

struct Iter {
    Node* ptr;
};

struct Tree {
    void* pad;
    Node* head;
    Iter find(const unsigned short& key);
};

// FUNCTION: 00883e50
Iter Tree::find(const unsigned short& key)
{
    Node* p = head;
    Node* n = p->parent;
    while (!n->isNil) {
        if (n->key < key) {
            n = n->right;
        } else {
            p = n;
            n = n->left;
        }
    }
    Iter it;
    it.ptr = p;
    if (it.ptr == head || key < it.ptr->key) {
        Iter end;
        end.ptr = head;
        return end;
    }
    return it;
}
