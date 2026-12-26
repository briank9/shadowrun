// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a linked list for the given value and returns an iterator to its node, with the node before it.
// NAME: AkList_FindEx_00995010
struct Node {
    Node* next;
    int key;
};
struct Iter {
    Node* cur;
    Node* prev;
    Iter() {}
};
struct List {
    Node* head;
    Iter Wwise_FUN_00995010(int key);
};

// FUNCTION: 00995010
Iter List::Wwise_FUN_00995010(int key) {
    Iter it;
    it.cur = head;
    it.prev = 0;
    while (it.cur != 0) {
        if (it.cur->key == key)
            break;
        it.prev = it.cur;
        it.cur = it.cur->next;
    }
    return it;
}
