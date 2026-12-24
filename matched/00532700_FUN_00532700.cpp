// STATUS: MATCH
// DOES: [Core] Finds the first entry of a sorted tree whose key is not smaller than a given one and returns its place in the tree.
// NAME: Tree_LowerBoundPlace_00532700
struct TNode {
    TNode* left;          // 0x00
    TNode* parent;        // 0x04
    TNode* right;         // 0x08
    unsigned char key;    // 0x0c
    char pad_d[0x18];     // 0x0d..0x24
    unsigned char isNil;  // 0x25
};

struct TTree {
    char pad0[4];
    TNode* head;          // 0x04
    void Find(TNode** out, const unsigned char* key);
};

// FUNCTION: 00532700
void TTree::Find(TNode** out, const unsigned char* key) {
    TNode* node = this->head->parent;
    TNode* cand = this->head;
    if (node->isNil != 0) {
        *out = cand;
        return;
    }
    {
        unsigned char k = *key;
        do {
            if (node->key < k) {
                node = node->right;
            } else {
                cand = node;
                node = node->left;
            }
        } while (node->isNil == 0);
    }
    *out = cand;
}
