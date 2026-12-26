// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the entry of an iterator out of a linked list, puts its node into the reserve and returns an iterator to the next entry.
// NAME: AkList_Erase_009c95b0
struct Node {
    int pad;
    Node* next;
};
struct IterEx {
    Node* pItem;
    Node* pPrev;
    IterEx() {}
    IterEx(Node* a, Node* b) : pItem(a), pPrev(b) {}
};
struct List {
    Node* head;
    Node* tail;
    unsigned int count;
    void RemoveItem(Node* item, Node* prev) {
        if (item == head)
            head = item->next;
        else
            prev->next = item->next;
        if (item == tail)
            tail = prev;
        --count;
    }
    IterEx Erase(IterEx& it);
};
// FUNCTION: 009c95b0
IterEx List::Erase(IterEx& it) {
    IterEx returnedIt;
    returnedIt.pItem = it.pItem->next;
    returnedIt.pPrev = it.pPrev;
    RemoveItem(it.pItem, it.pPrev);
    return returnedIt;
}
