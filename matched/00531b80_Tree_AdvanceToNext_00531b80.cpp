// STATUS: 0.0 pending first check
struct TreeNode {
    char pad_0[8];
    TreeNode* link_8;
    char pad_c[0x25 - 0xc];
    char flag_25;
};

// FUNCTION: 00531b80
TreeNode* __cdecl Tree_AdvanceToNext_00531b80(TreeNode* it)
{
    TreeNode* p = it;
    TreeNode* c = p->link_8;
    if (c->flag_25 == 0) {
        do {
            p = c;
            c = p->link_8;
        } while (c->flag_25 == 0);
    }
    return p;
}
