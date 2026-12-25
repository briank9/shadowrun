// STATUS: MATCH
// DOES: [Animation] Copies the 32-bit value at offset 8 of the object behind the pointer at offset 0x24 to offset 0x24 of the object; does nothing when the 32-bit value at offset 0x24 of the object is zero.
// FUNCTION: 004b9440
struct Node {
    char pad_0[8];
    Node* next;
};

struct List {
    char pad_0[0x24];
    Node* head;
    void AdvanceHead();
};

void List::AdvanceHead() {
    if (head != 0) head = head->next;
}
