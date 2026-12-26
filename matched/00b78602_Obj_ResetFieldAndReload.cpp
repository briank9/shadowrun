// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x20 of the object, calls Ctx_LoadSevenFields (00b785bf) on the part at +0x04 of the object and returns the object; used by XuiObject_Create36_00b7b005.
struct Sub {
    void Load(void);
};
struct Obj {
    char pad_0[4];
    Sub sub;
    char pad_8[0x18];
    unsigned int f20;
    Obj* ResetFieldAndReload(void);
};
// FUNCTION: 00b78602
Obj* Obj::ResetFieldAndReload(void) {
    f20 = 0;
    sub.Load();
    return this;
}
