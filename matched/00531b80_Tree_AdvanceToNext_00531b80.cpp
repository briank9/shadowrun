// STATUS: MATCH
// DOES: [Containers] Finds the last entry below a given entry of a sorted tree by following the right links; the end entry is marked by the byte at offset 0x25; used by Tree_EraseAt.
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
    if (p->link_8->flag_25 == 0) {
        do {
            p = p->link_8;
        } while (p->link_8->flag_25 == 0);
    }
    return p;
}
