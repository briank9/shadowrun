// STATUS: 87.5% last: original reloads n through ecx for the next-pointer load and returns bool via cl/eax
struct LNode {
    char pad_00[4];
    LNode* next4;
    char pad_08[4];
    int f0c;
};
struct LList {
    char pad_00[4];
    LNode* head4;
    void GetLastNodeFlag(bool* out);
};

// FUNCTION: 00a4c5c0
void LList::GetLastNodeFlag(bool* out) {
    LNode* n = (LNode*)this;
    LNode* it = head4;
    if (it != 0) {
        do {
            n = it;
            it = n->next4;
        } while (it != 0);
    }
    *out = n->f0c != 0;
}
