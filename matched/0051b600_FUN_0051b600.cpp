// STATUS: MATCH
// DOES: [Core] Adds an object to a list of object references.
// NAME: HandleList_PushBack_0051b600
struct Item {
    int pad_0;
    unsigned id;
};
struct Node {
    Node* next;
    Node* prev;
    unsigned id;
};
struct List {
    int pad_0;
    Node* head;

    Node* BuyNode(Node* next, Node* prev, const unsigned& id);
    void IncSize(unsigned count);
    void PushNodeAfterSentinel(Item* item);
};

// FUNCTION: 0051b600
void List::PushNodeAfterSentinel(Item* item)
{
    unsigned id = item ? item->id : 0;
    Node* pos = head;
    Node* node = BuyNode(pos, pos->prev, id);
    IncSize(1);
    pos->prev = node;
    node->prev->next = node;
}
