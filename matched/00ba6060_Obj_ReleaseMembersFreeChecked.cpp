// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Destroys a prepared figure.
// NAME: XuiDestroyShape
struct Obj {
    void ReleaseMemberPointers_00ba3293();
};
void __stdcall SafeFree_Object(Obj* p);

// FUNCTION: 00ba6060
int __stdcall Obj_ReleaseMembersAndFree(Obj* p) {
    int r;
    if (p == 0) {
        r = 0x80070057;
    } else {
        p->ReleaseMemberPointers_00ba3293();
        SafeFree_Object(p);
        r = 0;
    }
    return r;
}
