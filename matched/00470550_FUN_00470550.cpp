// STATUS: PARTIAL 8.0% (Best 8.0%; std::set find/walk/erase)
// FUNCTION: 0x00470550
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct TreeNode {
    TreeNode* left;   // +0x0
    TreeNode* parent; // +0x4
    TreeNode* right;  // +0x8
    char pad_c[0x28];
    int val;          // +0x34
    char pad_38;
    bool isNil;       // +0x39
};

struct Iter {
    void* cont;
    TreeNode* ptr;
    void inc() {
        if (!ptr->isNil) {
            if (!ptr->right->isNil) {
                TreeNode* r = ptr->right;
                while (!r->left->isNil) {
                    r = r->left;
                }
                ptr = r;
            } else {
                TreeNode* p = ptr->parent;
                while (!p->isNil && ptr == p->right) {
                    ptr = p;
                    p = p->parent;
                }
                ptr = p;
            }
        }
    }
};

struct Tree {
    void* pad_0;
    TreeNode* head; // +0x4
    Iter* find(Iter* out, int key);
    Iter* begin(Iter* out);
    Iter* erase(Iter* out, Iter it);
};

struct Container {
    char pad_0[0xc];
    Tree tree;
    bool remove(int key);
};

bool Container::remove(int key) {
    Iter it;
    tree.find(&it, key);
    if (it.ptr == tree.head) {
        return false;
    }
    int v = it.ptr->val;
    Iter cur;
    tree.begin(&cur);
    TreeNode* end = cur.cont ? ((Tree*)cur.cont)->head : tree.head;
    while (cur.ptr != end) {
        if (cur.ptr->val > v) {
            cur.ptr->val -= 1;
        }
        cur.inc();
    }
    Iter tmp;
    tree.find(&tmp, key);
    tree.erase(&tmp, tmp);
    return true;
}
