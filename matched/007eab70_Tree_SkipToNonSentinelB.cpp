// STATUS: MATCH
// Tree_SkipToNonSentinelB: VS2005 STL tree _Min (isnil byte at +0x15); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x15 - 4]; char isnil; };
// FUNCTION: 007eab70
Node* __cdecl Tree_Min_007eab70(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
