// STATUS: MATCH
// STL tree _Min-style walk: follow link 0 while the next node is not marked (nil); returns the last unmarked node
struct Node {
    Node* next;
    char pad_0[0x15];
    char mark;
};
// FUNCTION: 005b8430
Node* List_FindNextMarked(Node* p) {
    while (!p->next->mark)
        p = p->next;
    return p;
}
