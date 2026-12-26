// STATUS: MATCH
// DOES: [Containers] Takes a node out of a linked list.
// NAME: List_RemoveNode_009bc100
struct Node {
    char pad[0x10];
    Node* next;
};
struct List {
    Node* head;
    void Wwise_FUN_009bc100(Node* node, Node* prev);
};

// FUNCTION: 009bc100
void List::Wwise_FUN_009bc100(Node* node, Node* prev) {
    if (node == head) {
        head = node->next;
    } else {
        prev->next = node->next;
    }
}
