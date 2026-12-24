// STATUS: MATCH
// DOES: [Core] Adds the handle of an object to the end of a list.
// NAME: HandleList_PushBack_0046cf70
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

// FUNCTION: 0046cf70
void List::PushNodeAfterSentinel(Item* item)
{
    unsigned id = item ? item->id : 0;
    Node* pos = head;
    Node* node = BuyNode(pos, pos->prev, id);
    IncSize(1);
    pos->prev = node;
    node->prev->next = node;
}
