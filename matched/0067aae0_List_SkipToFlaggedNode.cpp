// STATUS: MATCH
// List_SkipToFlaggedNode: VS2005 STL tree _Max (isnil byte at +0x79); see 005318e0. Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x79 - 12]; char isnil; };
// FUNCTION: 0067aae0
Node* __cdecl Tree_Max_0067aae0(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
