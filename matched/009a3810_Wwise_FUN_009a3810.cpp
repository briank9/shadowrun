// STATUS: MATCH
// FUNCTION: 0x009a3810
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the entry of an iterator out of a linked list, puts its node into the reserve and returns an iterator to the next entry.
// NAME: AkList_Erase_009a3810

namespace Wwise {

struct List2Node {
    List2Node* next;
};

struct IterEx {
    List2Node* pItem;
    List2Node* pPrev;
    IterEx() {}
};

struct AkList2 {
    List2Node* head;
    List2Node* tail;
    List2Node* free_head;
    unsigned int count;

    void RemoveItem(List2Node* item, List2Node* prev) {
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

    IterEx Wwise_FUN_009a3810(IterEx& in_rIter);
};

IterEx AkList2::Wwise_FUN_009a3810(IterEx& in_rIter) {
    IterEx returnedIt;
    returnedIt.pItem = in_rIter.pItem->next;
    returnedIt.pPrev = in_rIter.pPrev;
    RemoveItem(in_rIter.pItem, in_rIter.pPrev);
    return returnedIt;
}

}
