// STATUS: MATCH
struct TreeIterNode {
    char pad_0[8];
    TreeIterNode* link_8;
    char pad_c[0x19 - 0xc];
    char flag_19;
};

// FUNCTION: 005b8500
TreeIterNode* __cdecl TreeIter_Increment(TreeIterNode* it)
{
    TreeIterNode* p = it;
    if (p->link_8->flag_19 == 0) {
        do {
            p = p->link_8;
        } while (p->link_8->flag_19 == 0);
    }
    return p;
}
