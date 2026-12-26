// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a range of characters to a list; empties the list when memory is short.
// NAME: XuiCharRanges_Add
struct PairNode {
    unsigned short a;
    unsigned short b;
    PairNode* next;
};
void* __stdcall Pool_Alloc(unsigned size);

// FUNCTION: 00b88033
struct PairList {
    PairNode* head;
    void OnFull();
    int PushPair(unsigned short a, unsigned short b);
};

int PairList::PushPair(unsigned short a, unsigned short b) {
    PairNode* n = (PairNode*)Pool_Alloc(8);
    if (n == 0) {
        OnFull();
        return 0;
    }
    n->a = a;
    n->b = b;
    n->next = head;
    head = n;
    return 1;
}
