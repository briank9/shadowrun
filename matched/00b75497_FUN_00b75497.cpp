// STATUS: MATCH
// DOES: [UI] Clears +0x00, +0x0c, +0x04 and +0x08 of the object.
// NAME: Xui_Obj_Clear_00b75497
struct S_00b75497 {
    int a;
    int b;
    int c;
    int d;
    // FUNCTION: 00b75497
    void FUN_00b75497();
};
void S_00b75497::FUN_00b75497() {
    a = 0;
    d = 0;
    b = 0;
    c = 0;
}
