// STATUS: MATCH
// List_SkipToFlaggedNode: VS2005 STL tree _Max (right child at +8, isnil byte at +0x39); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x39 - 12]; char isnil; };
// FUNCTION: 0046e710
Node* __cdecl Tree_Max_0046e710(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
