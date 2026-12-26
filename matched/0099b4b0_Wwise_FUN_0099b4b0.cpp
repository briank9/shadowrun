// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a linked list for the given value and returns an iterator to its node, with the node before it.
// NAME: AkList_FindEx_0099b4b0
struct Node {
    char pad[12];
    Node* next;
};
struct Iter {
    Node* cur;
    Node* prev;
    Iter() {}
};
struct List {
    Node* head;
    Iter Wwise_FUN_0099b4b0(Node* target);
};

// FUNCTION: 0099b4b0
Iter List::Wwise_FUN_0099b4b0(Node* target) {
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
