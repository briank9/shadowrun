// STATUS: MATCH
// Tree_AdvanceToNonSentinel: VS2005 STL tree _Max (right child at +8, isnil byte at +0x15); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x15 - 12]; char isnil; };
// FUNCTION: 0067ac20
Node* __cdecl Tree_Max_0067ac20(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
