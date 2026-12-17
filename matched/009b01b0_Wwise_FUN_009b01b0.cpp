// STATUS: MATCH
// Wwise_FUN_009b01b0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* next;
};

struct Iter {
    Node* cur;
    Node* prev;
};

struct List {
    Node* first;
    Node* last;
    Node* freeList;
    unsigned int count;

    void RemoveItem(Node* cur, Node* prev) {
        if (cur == first) {
            first = cur->next;
        } else {
            prev->next = cur->next;
        }
        if (cur == last) {
            last = prev;
        }
        cur->next = freeList;
        freeList = cur;
        count--;
    }

    Iter Erase(Iter& it);
};

// FUNCTION: 009b01b0
Iter List::Erase(Iter& it) {
    Iter res;
    res.cur = it.cur->next;
    res.prev = it.prev;
    RemoveItem(it.cur, it.prev);
    return res;
}
