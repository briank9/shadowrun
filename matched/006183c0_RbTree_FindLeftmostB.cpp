// STATUS: MATCH
// RbTree_FindLeftmostB: VS2005 STL tree _Min (isnil byte at +0x21); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x21 - 4]; char isnil; };
// FUNCTION: 006183c0
Node* __cdecl Tree_Min_006183c0(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
