// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x21.
// List_WalkToSentinel_00411640: VS2005 STL tree _Min (isnil byte at +0x21); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x21 - 4]; char isnil; };
// FUNCTION: 00411640
Node* __cdecl Tree_Min_00411640(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
