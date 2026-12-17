// STATUS: MATCH
// Wwise_FUN_009bd2a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    int pad[4];
    Node* next;
};

struct Iter {
    Node* cur;
    Node* prev;
};

struct List {
    Node* first;

    void RemoveItem(Node* cur, Node* prev) {
        if (cur == first) {
            first = cur->next;
        } else {
            prev->next = cur->next;
        }
    }

    Iter Erase(Iter& it);
};

// FUNCTION: 009bd2a0
Iter List::Erase(Iter& it) {
    Iter res;
    res.cur = it.cur->next;
    res.prev = it.prev;
    RemoveItem(it.cur, it.prev);
    return res;
}
