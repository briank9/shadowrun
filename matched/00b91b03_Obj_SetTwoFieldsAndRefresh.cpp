// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets two values of an edit field (+0x48 and +0x44) and shows the text again. What they mean is not known.
// NAME: XuiEdit_SetValues44And48
typedef long HRESULT;
HRESULT __stdcall Resource_GetByHandle(void* h, void** out);

struct Elem {
    char pad_0[0x44];
    int f44;
    int f48;
    void Refresh();
};

// FUNCTION: 00b91b03
void __stdcall Obj_SetTwoFieldsAndRefresh(void* h, int a, int b) {
    if (Resource_GetByHandle(h, &h) < 0) return;
    ((Elem*)h)->f48 = a;
    ((Elem*)h)->f44 = b;
    ((Elem*)h)->Refresh();
}
