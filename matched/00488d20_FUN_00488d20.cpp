// STATUS: MATCH
struct ListNode16 {
    char pad_0[0x10];
    ListNode16* next;
};

struct ListHead16 {
    char pad_0[0xc];
    ListNode16* head;
    void Push(ListNode16* n);
};

// FUNCTION: 00488d20
void ListHead16::Push(ListNode16* n)
{
    n->next = head;
    head = n;
}
