// STATUS: MATCH
// DOES: [Image] Calls Class_ReleaseListAndSubs (00bafa82), calls Thunk_GlobalResetOnce (00bb31b6) and clears +0x04 of the object; virtual function 01 in the vtable 00ff38e4.
void Class_ReleaseListAndSubs(void);
void Thunk_GlobalResetOnce(void);
struct Obj {
    char pad_0[4];
    unsigned char flag;
    void Obj_ResetCleanupState(void);
};
// FUNCTION: 00bb0028
void Obj::Obj_ResetCleanupState(void) {
    Class_ReleaseListAndSubs();
    Thunk_GlobalResetOnce();
    flag = 0;
}
