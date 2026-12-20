// FUNCTION: 008845f0
// STATUS: PARTIAL
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    unsigned short key;
    char pad[0x21 - 0x0e];
    char isNil;
};
struct Tree {
    int pad0;
    Node* head;
    int size;
    Node** __thiscall makePair(Node** out, int dir, Node* n, const unsigned short* k);
    Node** __thiscall find(Node** out, const unsigned short* k);
    Node** __thiscall insertHint(Node** out, Node* where, const unsigned short* k);
};
extern "C" void __cdecl decIter(Node** it);
extern "C" void __cdecl incIter(Node** it);
Node** __thiscall Tree::insertHint(Node** out, Node* where, const unsigned short* k) {
    if (size == 0) {
        makePair(out, 1, head, k);
        return out;
    }
    if (where == head->left) {
        if (*k < where->key) {
            makePair(out, 1, where, k);
            return out;
        }
    } else if (where == head) {
        if (head->right->key < *k) {
            makePair(out, 0, head->right, k);
            return out;
        }
    } else {
        unsigned short key = *k;
        if (key < where->key) {
            decIter(&where);
            if (where->key < key) {
                if (where->right->isNil == 0) makePair(out, 1, where, k); else makePair(out, 0, where, k);
                return out;
            }
        }
        if (where->key < key) {
            incIter(&where);
            if (where == head || key < where->key) {
                if (where->right->isNil == 0) makePair(out, 1, where, k); else makePair(out, 0, where, k);
                return out;
            }
        }
    }
    Node* tmp[2];
    *out = *find(tmp, k);
    return out;
}
