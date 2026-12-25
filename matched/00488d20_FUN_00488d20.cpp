// STATUS: MATCH
// DOES: [Core] Copies the 32-bit value at offset 0xc of the object to offset 0x10 of the given record and stores the given value at offset 0xc of the object.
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
