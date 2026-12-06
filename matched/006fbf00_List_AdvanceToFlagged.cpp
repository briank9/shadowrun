// STATUS: MATCH
// List_AdvanceToFlagged: VS2005 STL tree _Min (isnil byte at +0x25); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x25 - 4]; char isnil; };
// FUNCTION: 006fbf00
Node* __cdecl Tree_Min_006fbf00(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
