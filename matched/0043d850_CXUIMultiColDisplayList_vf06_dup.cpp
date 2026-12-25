// STATUS: MATCH
// NAME: CXUIPartyList::OnGetItemCount
// DOES: [Menus] Answers the menu message that asks for the number of entries of the party list.
// CXUIMultiColDisplayList::vf06: copies this+8 into the first pointer argument's +4, stores 1 through the second, returns 0
struct CXUIMultiColDisplayList {
    char pad_0[0x4];
    int field_08;
    virtual int vf06(int* a, int* b);
};

// FUNCTION: 0043d850
int CXUIMultiColDisplayList::vf06(int* a, int* b) {
    ((int*)a)[1] = field_08;
    *b = 1;
    return 0;
}
