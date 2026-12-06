// STATUS: MATCH
// List_FindNextFlaggedNodeB: VS2005 STL tree _Max (right child at +8, isnil byte at +0x15); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x15 - 12]; char isnil; };
// FUNCTION: 00531bd0
Node* __cdecl Tree_Max_00531bd0(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
