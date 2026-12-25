// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x19; used by TextTree_EraseAt.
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
