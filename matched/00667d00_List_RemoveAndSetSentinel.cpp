// STATUS: MATCH
// DOES: [Containers] Takes an entry out of a linked list and sets its number back to unset.
// List_RemoveAndSetSentinel
struct ListImpl {
    void UnlinkAndFreeNode(void* pp);
};
struct ListHolder {
    char pad_0[4];
    ListImpl impl;
    void RemoveAndSetSentinel(unsigned int* p);
};
// FUNCTION: 00667d00
void ListHolder::RemoveAndSetSentinel(unsigned int* p) {
    impl.UnlinkAndFreeNode(&p);
    p[1] = 0x80000000u;
}
