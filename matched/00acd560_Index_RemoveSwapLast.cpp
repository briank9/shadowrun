// STATUS: MATCH
// DOES: [Physics] Takes an island out of the lists of active or sleeping islands and of changed ones.
// NAME: hkWorldOperationUtil_removeIsland
struct Node {
    char pad[0x20];
    unsigned short index, slot;
    int pad2;
    unsigned char flags;
};
struct Nodes {
    Node** items;
    int size, capacity;
    void remove(Node* n) {
        items[n->index] = items[size - 1];
        items[n->index]->index = n->index;
        --size;
    }
};
struct Index {
    char pad[0x28];
    Nodes a, b;
    Node** slots;
};

// FUNCTION: 00acd560
void Index_RemoveSwapLast(Index* idx, Node* n) {
    if ((n->flags & 3) == 0) idx->b.remove(n);
    else idx->a.remove(n);
    if (n->slot != 0xffff) {
        idx->slots[n->slot] = 0;
        n->slot = 0xffff;
    }
}
