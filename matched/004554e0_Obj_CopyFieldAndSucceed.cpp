// STATUS: MATCH
// DOES: [Menus] Tells the menu library how many servers the list shows.
// NAME: CXUIDedicatedServerList::OnGetItemCount
// FUNCTION: 004554e0
struct Out { int pad; int val; };
struct Obj {
    unsigned char pad[0x18];
    int m18;
    int CopyField(Out* a, int* b);
};
int Obj::CopyField(Out* a, int* b) {
    a->val = m18;
    *b = 1;
    return 0;
}
