// FUNCTION: 0x009903a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node { Node* next; };
struct List {
    Node* head;
    Node* tail;
    Node* freeList;
    int count;
    void RemoveItem(Node* item, Node* prev);
};
void List::RemoveItem(Node* item, Node* prev) {
    if (item == head) head = item->next;
    else prev->next = item->next;
    if (item == tail) tail = prev;
    item->next = freeList;
    freeList = item;
    --count;
}
