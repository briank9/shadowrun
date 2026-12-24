// STATUS: MATCH
// DOES: [Network] Resets for one client what is known about the updates of all world versions.
// NAME: sr::WorldUpdateVersionManager::ResetClient
struct Payload {
    void Visit(int a);
};

struct ListNode {
    ListNode* next;
    ListNode* prev;
    Payload* data;
};

struct ListOwner {
    char pad_0[8];
    ListNode* head;
    void ForEachListNode(int a);
};

// FUNCTION: 00861a10
void ListOwner::ForEachListNode(int a)
{
    ListNode* n = head->next;
    if (n != head) {
        do {
            n->data->Visit(a);
            n = n->next;
        } while (n != head);
    }
}
