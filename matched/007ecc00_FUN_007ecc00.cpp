// STATUS: 78.0% exact instruction match (123/123B); eax/ecx register swap
// FLAGS: /O2 /Gy
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    int pad0c;
    int val;
    int pad14;
    unsigned __int64 key;
    char color;
    char isNil;
};

struct Owner_007ecc00 {
    char pad[0x834];
    TreeNode* head;
    int find(const unsigned __int64& key);
};

// FUNCTION: 007ecc00
int Owner_007ecc00::find(const unsigned __int64& key) {
    TreeNode* node = head->left;
    while (node != head) {
        if (node->key == key) {
            return node->val;
        }
        if (!node->isNil) {
            TreeNode* r = node->right;
            if (!r->isNil) {
                for (node = r; !node->left->isNil; node = node->left) {
                }
            } else {
                TreeNode* p = node->parent;
                while (!p->isNil && node == p->right) {
                    node = p;
                    p = p->parent;
                }
                node = p;
            }
        }
    }
    return -1;
}
