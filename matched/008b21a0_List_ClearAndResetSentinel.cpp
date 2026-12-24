// STATUS: MATCH
// DOES: [Camera] Removes all entries, for camera shots sorted by name.
// NAME: CameraShotTree_Clear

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

// FUNCTION: 008b21a0
void List::ResetSentinel()
{
    DestroySubtree(head->link4);
    head->link4 = head;
    count = 0;
    head->link0 = head;
    head->link8 = head;
}
