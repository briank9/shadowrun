// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    char pad[4];
    Node* next;
};
struct Iter {
    Node* cur;
    Node* prev;
    Iter() {}
};
struct List {
    Node* head;
    Iter Wwise_FUN_009c8760(Node* target);
};

// FUNCTION: 009c8760
Iter List::Wwise_FUN_009c8760(Node* target) {
    Iter it;
    it.cur = head;
    it.prev = 0;
    while (it.cur != 0) {
        if (it.cur == target)
            break;
        it.prev = it.cur;
        it.cur = it.cur->next;
    }
    return it;
}
