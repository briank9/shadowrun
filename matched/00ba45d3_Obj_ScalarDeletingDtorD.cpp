// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Deleting destructor: calls Class_DtorReleaseRefsCS (00bab048); frees the memory of the object if asked to and returns it.
// FUNCTION: 00ba45d3
struct Obj;
void __stdcall SafeFree_Object(Obj* p);
struct Obj {
    char pad_0[4];
    void __thiscall DtorReleaseRefsCS(void);
    Obj* __thiscall ScalarDeletingDtorD(unsigned char flag);
};

Obj* Obj::ScalarDeletingDtorD(unsigned char flag) {
    DtorReleaseRefsCS();
    if (flag & 1) {
        SafeFree_Object(this);
    }
    return this;
}
