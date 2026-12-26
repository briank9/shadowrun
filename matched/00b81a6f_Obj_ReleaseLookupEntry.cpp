// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the text (property "Text") of a text element, or 0.
// NAME: XuiText_GetValue20
// FUNCTION: 00b81a6f
extern int g_lookupRoot;
struct Entry {
    void Release();
};
Entry* __stdcall Lookup(int key, int root);
void __stdcall Obj_ReleaseLookupEntry(int key) {
    Entry* e = Lookup(key, g_lookupRoot);
    if (e) e->Release();
}
