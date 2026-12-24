// STATUS: MATCH
// FUNCTION: 0x008844c0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Core] Inserts an entry into a search tree unless its key is already there.
// NAME: Tree_Insert_008844c0

struct TreeNode {
    TreeNode* left;     // +0x0
    TreeNode* parent;   // +0x4
    TreeNode* right;    // +0x8
    unsigned short key; // +0xc
    char pad[0x13];
    bool isNil;         // +0x21
};

struct Iter {
    TreeNode* ptr;
    Iter& operator--();
};

struct PairIterBool {
    TreeNode* node;
    bool inserted;
};

struct Tree {
    void* pad;
    TreeNode* head; // +0x4
    Iter* insertAt(Iter* out, bool addleft, TreeNode* where, const unsigned short* val);
    PairIterBool* insert(PairIterBool* out, const unsigned short* val);
};

PairIterBool* Tree::insert(PairIterBool* out, const unsigned short* val) {
    TreeNode* tryNode = head->parent;
    TreeNode* where = head;
    bool addleft = true;
    while (!tryNode->isNil) {
        where = tryNode;
        addleft = (*val < tryNode->key);
        if (addleft) {
            tryNode = tryNode->left;
        } else {
            tryNode = tryNode->right;
        }
    }
    Iter it;
    it.ptr = where;
    if (addleft) {
        if (where == head->left) {
            out->node = insertAt(&it, true, where, val)->ptr;
            out->inserted = true;
            return out;
        } else {
            --it;
        }
    }
    if (it.ptr->key < *val) {
        out->node = insertAt(&it, addleft, where, val)->ptr;
        out->inserted = true;
        return out;
    }
    out->node = it.ptr;
    out->inserted = false;
    return out;
}
