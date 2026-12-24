// STATUS: MATCH
// DOES: [Core] Removes all entries from a sorted tree.
// NAME: Tree_Clear_00485630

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

// FUNCTION: 00485630
void List::ResetSentinel()
{
    DestroySubtree(head->link4);
    head->link4 = head;
    count = 0;
    head->link0 = head;
    head->link8 = head;
}
