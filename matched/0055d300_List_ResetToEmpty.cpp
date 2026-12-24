// STATUS: MATCH
// DOES: [Core] Removes all entries from a sorted tree.
// NAME: Tree_Clear_0055d300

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

// FUNCTION: 0055d300
void List::ResetSentinel()
{
    DestroySubtree(head->link4);
    head->link4 = head;
    count = 0;
    head->link0 = head;
    head->link8 = head;
}
