// STATUS: 11.8% (from twin 00ba6060)
// FLAGS: /O1 /Gy
struct Obj {
    void ReleaseMemberPointers();
};
void __stdcall SafeFree_Object(Obj* p);

// FUNCTION: 00ba4996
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
