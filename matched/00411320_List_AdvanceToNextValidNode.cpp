// STATUS: MATCH
// DOES: [Containers] Finds the last entry below a given entry of a sorted tree by following the right links; the end entry is marked by the byte at offset 0x21.
// List_AdvanceToNextValidNode: VS2005 STL tree _Max (right child at +8, isnil byte at +0x21); see 005318e0 (_Min). Returns the rightmost node.
struct Node { Node* left; Node* parent; Node* right; char pad[0x21 - 12]; char isnil; };
// FUNCTION: 00411320
Node* __cdecl Tree_Max_00411320(Node* p) {
    while (!p->right->isnil) p = p->right;
    return p;
}
