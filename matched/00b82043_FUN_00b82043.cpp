// STATUS: MATCH 100.0% (43/43B)
// FLAGS: /O1 /Gy /EHsc
// DOES: [UI] Returns the number of the present tab of a tab scene and the menu object that belongs to it; -1 when the object is none.
// NAME: XuiTabSceneGetCurrentTab
extern void* g_6628_handle;
struct Ent { char pad_0[0xc]; int f0c; int f10; };
Ent* __stdcall Find_6628(void* a, void* h);
// FUNCTION: 00b82043
int __stdcall Get_6628(void* a, int* out) {
    Ent* e = Find_6628(a, g_6628_handle);
    if (!e) return -1;
    if (out) *out = e->f10;
    return e->f0c;
}
