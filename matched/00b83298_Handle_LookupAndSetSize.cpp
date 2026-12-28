// STATUS: MATCH
// FUNCTION: 00b83298
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Sets width and height of a menu element; an error when the object is no element.
// NAME: XuiElementSetBounds
struct Entry {
    void SetSize(float w, float h);
};
extern Entry* __stdcall Lookup(void* h, int tag);
int g_tag;
int __stdcall LookupAndSetSize(void* h, float w, float h2) {
    Entry* e = Lookup(h, g_tag);
    if (!e) return (int)0x80300016;
    e->SetSize(w, h2);
    return 0;
}
