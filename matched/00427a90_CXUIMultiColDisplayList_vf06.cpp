// STATUS: MATCH
// DOES: [Menus] Tells the menu library how many entries the list has.
// NAME: CXUIMultiColDisplayList::OnGetItemCount
// FUNCTION: 00427a90
struct Out { int pad; int val; };
struct Obj {
    int pad0, pad4, m8;
    int vf06(Out* a, int* b);
};
int Obj::vf06(Out* a, int* b) {
    a->val = m8;
    *b = 1;
    return 0;
}
