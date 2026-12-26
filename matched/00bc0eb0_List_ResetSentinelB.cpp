// STATUS: MATCH
// DOES: [Containers] Frees all nodes of a sorted tree and makes it empty.
// NAME: Map_Clear_00bc0eb0

struct ListNode {
    ListNode* link0;
    ListNode* link4;
    ListNode* link8;
};

struct List {
    char pad_0[4];
    ListNode* head;
    int count;
    void DestroySubtree(ListNode* n);
    void ResetSentinel();
};

// FUNCTION: 00bc0eb0
void List::ResetSentinel()
{
    DestroySubtree(head->link4);
    head->link4 = head;
    count = 0;
    head->link0 = head;
    head->link8 = head;
}
