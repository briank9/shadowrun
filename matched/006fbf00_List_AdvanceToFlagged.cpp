// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x25; used by Tree24_Erase.
// List_AdvanceToFlagged: VS2005 STL tree _Min (isnil byte at +0x25); see 005318e0. Returns the leftmost node.
struct Node { Node* left; char pad[0x25 - 4]; char isnil; };
// FUNCTION: 006fbf00
Node* __cdecl Tree_Min_006fbf00(Node* p) {
    while (!p->left->isnil) p = p->left;
    return p;
}
