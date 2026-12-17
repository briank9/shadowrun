// STATUS: MATCH
// Wwise_FUN_0099b470
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    int pad[3];
    Node* next;
};

struct Iter {
    Node* cur;
    Node* prev;
};

struct List {
    Node* first;
    Node* last;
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
        count--;
    }

    Iter Erase(Iter& it);
};

// FUNCTION: 0099b470
Iter List::Erase(Iter& it) {
    Iter res;
    res.cur = it.cur->next;
    res.prev = it.prev;
    RemoveItem(it.cur, it.prev);
    return res;
}
