// FUNCTION: 004ea2b0
struct ListNode_4ea2b0 {
    ListNode_4ea2b0* left;
    ListNode_4ea2b0* parent;
    ListNode_4ea2b0* right;
};
struct Tree_4ea2b0 {
    int pad;
    ListNode_4ea2b0* m_head;
    int m_size;
    void _Erase(ListNode_4ea2b0* root);
};
extern Tree_4ea2b0* g_tree_4ea2b0;
void FUN_004ea2b0() {
    Tree_4ea2b0* t = g_tree_4ea2b0;
    t->_Erase(t->m_head->parent);
    t->m_head->parent = t->m_head;
    t->m_size = 0;
    t->m_head->left = t->m_head;
    t->m_head->right = t->m_head;
}
