// STATUS: MATCH
// FUNCTION: 00b837e0
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Exchanges the path and the text table of a skin entry; 0 when memory is short.
// NAME: XuiSkinEntry_Replace
struct Obj {
    int Query(void* a);
    void Replace(void* b);
    int QueryAndReplace(void* a, void* b);
};
int Obj::QueryAndReplace(void* a, void* b) {
    if (!Query(a)) return 0;
    Replace(b);
    return 1;
}
