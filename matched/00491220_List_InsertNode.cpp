// STATUS: MATCH
// DOES: [Containers] Adds an entry at the end of a linked list.
struct ListNode {
    ListNode* a_0;
    ListNode* b_4;
};

struct List {
    char pad_0[4];
    ListNode* head;
    ListNode* Make(ListNode* at, ListNode* prev, unsigned char* v);
    void Link(int x);
    void InsertNode(unsigned char v);
};

// FUNCTION: 00491220
void List::InsertNode(unsigned char v)
{
    ListNode* h = head;
    ListNode* n = Make(h, h->b_4, &v);
    Link(1);
    h->b_4 = n;
    ListNode* q = n->b_4;
    q->a_0 = n;
}
