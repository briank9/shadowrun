// STATUS: MATCH
// RbTree_SeekLeftmostAlt: VS2005 STL tree _Min (isnil byte at +0x15); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x15 - 4]; char isnil; };
// FUNCTION: 004e9030
Node* __cdecl Tree_Min_004e9030(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
