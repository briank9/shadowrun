// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { Node* next; };
struct List {
    Node* head;
    Node* tail;
    Node* free_head;
    unsigned int count;
    void RemoveItem(Node* item, Node* prev);
};
// FUNCTION: 009a3790
void List::RemoveItem(Node* item, Node* prev) {
    if (item == head)
        head = item->next;
    else
        prev->next = item->next;
    if (item == tail)
        tail = prev;
    item->next = free_head;
    free_head = item;
    count--;
}
