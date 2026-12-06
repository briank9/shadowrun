// STATUS: MATCH
// List_FindNextFlagged: VS2005 STL tree _Max (right child at +8, isnil byte at +0x29); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x29 - 12]; char isnil; };
// FUNCTION: 005d69d0
Node* __cdecl Tree_Max_005d69d0(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
