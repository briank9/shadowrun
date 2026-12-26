// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a linked list for the given value and returns an iterator to its node, with the node before it.
// NAME: AkList_FindEx_009bd2e0
struct Node {
    char pad[16];
    Node* next;
};
struct Iter {
    Node* cur;
    Node* prev;
    Iter() {}
};
struct List {
    Node* head;
    Iter Wwise_FUN_009bd2e0(Node* target);
};

// FUNCTION: 009bd2e0
Iter List::Wwise_FUN_009bd2e0(Node* target) {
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
