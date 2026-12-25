// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x29.
// STL tree _Min: walk left while the left child is not the nil node; returns the leftmost node
struct TNode {
    TNode* left;
    char pad_0[0x25];
    char mark;
};
// FUNCTION: 005d69f0
TNode* Tree_FindMinNode(TNode* p) {
    while (!p->left->mark)
        p = p->left;
    return p;
}
