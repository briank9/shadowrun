// STATUS: MATCH (automatch: twin of 00b81a6f)
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether a tab scene may go to another tab now.
// NAME: XuiTabScene_CanSwitchByHandle
// FUNCTION: 00b82026
extern int g_lookupRoot;
struct Entry {
    void Release();
};
Entry* __stdcall Lookup(int key, int root);
void __stdcall FUN_00b82026(int key) {
    Entry* e = Lookup(key, g_lookupRoot);
    if (e) e->Release();
}
