// STATUS: MATCH
// Wwise::List_RemoveById
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes an object from a linked list and releases it.
// NAME: Wwise::RefMap_Unset_009b0c70

struct RefObj {
    void Release();
};

struct Node {
    Node* next;
    RefObj* item;
};

struct List {
    Node* head;
    Node* tail;
    Node* freeList;
    int count;

    void Remove(RefObj* obj);
};

// FUNCTION: 009b0c70
void List::Remove(RefObj* obj) {
    Node* cur = head;
    Node* prev = 0;
    while (cur) {
        if (cur->item == obj) {
            if (cur == head) {
                head = cur->next;
            } else {
                prev->next = cur->next;
            }
            if (cur == tail) {
                tail = prev;
            }
            cur->next = freeList;
            freeList = cur;
            --count;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (obj) {
        obj->Release();
    }
}
