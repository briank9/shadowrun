// STATUS: MATCH
// List_AdvanceToFlagged: VS2005 STL tree _Max (right child at +8, isnil byte at +0x21); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x21 - 12]; char isnil; };
// FUNCTION: 004d37d0
Node* __cdecl Tree_Max_004d37d0(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
