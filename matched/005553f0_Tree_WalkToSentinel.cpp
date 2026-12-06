// STATUS: MATCH
// Tree_WalkToSentinel: VS2005 STL tree _Min (isnil byte at +0x21); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x21 - 4]; char isnil; };
// FUNCTION: 005553f0
Node* __cdecl Tree_Min_005553f0(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
