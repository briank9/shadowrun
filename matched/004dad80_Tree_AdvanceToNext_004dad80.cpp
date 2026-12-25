// STATUS: MATCH
// DOES: [Containers] Finds the last entry below a given entry of a sorted tree by following the right links; the end entry is marked by the byte at offset 0x15.
// Tree_AdvanceToNext_004dad80: VS2005 STL tree _Max (right child at +8, isnil byte at +0x15); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x15 - 12]; char isnil; };
// FUNCTION: 004dad80
Node* __cdecl Tree_Max_004dad80(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
