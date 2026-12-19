// STATUS: MATCH (returns the out pointer; loop written while (n->next4) n = n->next4)
struct LNode {
    char pad_00[4];
    LNode* next4;
    char pad_08[4];
    int f0c;
};
struct LList {
    char pad_00[4];
    LNode* head4;
    bool* GetLastNodeFlag(bool* out);
};

// FUNCTION: 00a4c5c0
// FLAGS: /O2 /Gy /EHsc
bool* LList::GetLastNodeFlag(bool* out) {
    LNode* n = (LNode*)this;
    while (n->next4) n = n->next4;
    *out = n->f0c != 0;
    return out;
}
