// STATUS: MATCH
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
