// STATUS: MATCH
// DOES: [Containers] Returns the number of entries of a linked list.
struct LNode { LNode* head; LNode* next; };
struct LHead {
    LNode* first;
    int FUN_00711ec0() const;
};
// FUNCTION: 00711ec0
int LHead::FUN_00711ec0() const {
    LNode* n = first;
    int c = 0;
    while (n) { c++; n = n->next; }
    return c;
}
