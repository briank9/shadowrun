// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the largest number of characters of the edit field with the given handle.
// NAME: XuiEditSetTextLimit
int __stdcall Resource_GetByHandle(int h, int* out);

struct Obj {
    void SetModeAndNotify(int v);
};

// FUNCTION: 00b94bcc
void __stdcall Obj_FindAndForward(int h, int v) {
    int r = Resource_GetByHandle(h, &h);
    if (r >= 0) {
        Obj* o = (Obj*)h;
        o->SetModeAndNotify(v);
    }
}
