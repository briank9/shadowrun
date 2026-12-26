// STATUS: MATCH
// Wwise::List_FindAndRemoveNode
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given value from a linked list; returns 1, or 2 when there is none.
// NAME: AkList_Remove_0099d9b0

struct Node {
    Node* next;
    int id;
};

struct Iter {
    Node* cur;
    Node* prev;
};

struct List {
    Node* first;
    void RemoveItem(Node* cur, Node* prev);

    Iter FindEx(int id) {
        Iter it;
        it.cur = first;
        it.prev = 0;
        while (it.cur && it.cur->id != id) {
            it.prev = it.cur;
            it.cur = it.cur->next;
        }
        return it;
    }

    int Remove(int id);
};

// FUNCTION: 0099d9b0
int List::Remove(int id) {
    Iter it = FindEx(id);
    if (it.cur) {
        RemoveItem(it.cur, it.prev);
        return 1;
    }
    return 2;
}
