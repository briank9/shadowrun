// STATUS: MATCH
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
