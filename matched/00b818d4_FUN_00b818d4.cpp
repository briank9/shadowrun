// STATUS: MATCH (automatch: twin of 00b81a6f)
// FLAGS: /O1 /Gy
// DOES: [UI] Asks the shape part of a figure whether a field is set.
// NAME: XuiFigure_CheckField_00b818d4
// FUNCTION: 00b818d4
extern int g_lookupRoot;
struct Entry {
    void Release();
};
Entry* __stdcall Lookup(int key, int root);
void __stdcall FUN_00b818d4(int key) {
    Entry* e = Lookup(key, g_lookupRoot);
    if (e) e->Release();
}
