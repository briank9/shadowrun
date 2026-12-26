// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an existing node at the end of a linked list.
// NAME: AkListBare_AddLast_0099aaf0
struct Node {
    char pad[0xc];
    Node* next;
};
struct List {
    Node* head;
    Node* tail;
    unsigned int count;
    void Wwise_FUN_0099aaf0(Node* item);
};

// FUNCTION: 0099aaf0
void List::Wwise_FUN_0099aaf0(Node* item) {
    item->next = 0;
    if (tail == 0) {
        head = item;
    } else {
        tail->next = item;
    }
    tail = item;
    count++;
}
