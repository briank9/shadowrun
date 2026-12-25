// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x15.
// List_WalkToSentinel_00828e80: VS2005 STL tree _Min (isnil byte at +0x15); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x15 - 4]; char isnil; };
// FUNCTION: 00828e80
Node* __cdecl Tree_Min_00828e80(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
