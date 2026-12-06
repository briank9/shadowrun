// STATUS: MATCH
// Tree_AdvanceToNext_00484a90: VS2005 STL tree _Max (right child at +8, isnil byte at +0x21); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x21 - 12]; char isnil; };
// FUNCTION: 00484a90
Node* __cdecl Tree_Max_00484a90(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
