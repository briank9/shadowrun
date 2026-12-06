// STATUS: MATCH
// List_WalkToSentinel_00411640: VS2005 STL tree _Min (isnil byte at +0x21); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x21 - 4]; char isnil; };
// FUNCTION: 00411640
Node* __cdecl Tree_Min_00411640(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
