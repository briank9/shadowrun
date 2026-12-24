// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0067f2b0
struct TreeNode {
    TreeNode* left;
    TreeNode* right;
    TreeNode* parent;
    char pad_0c[0x79 - 0xc];
    char isnil;
};

struct Tree {
    int pad_0;
    TreeNode* head;
    int count;
    TreeNode* AllocNode();
    void InitSentinelAlloc();
};

// FUNCTION: 0067f2b0
void Tree::InitSentinelAlloc() {
    head = AllocNode();
    head->isnil = 1;
    head->right = head;
    head->left = head;
    head->parent = head;
    count = 0;
}
