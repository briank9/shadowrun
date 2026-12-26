// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Destroys a drawing context of the menus.
// NAME: XuiRenderDestroyDC
struct Obj {
    void ReleaseMemberPointers();
};
void __stdcall SafeFree_Object(Obj* p);

// FUNCTION: 00ba47d5
int __stdcall Obj_ReleaseMembersAndFree(Obj* p) {
    int r;
    if (p == 0) {
        r = 0x80070057;
    } else {
        p->ReleaseMemberPointers();
        SafeFree_Object(p);
        r = 0;
    }
    return r;
}
