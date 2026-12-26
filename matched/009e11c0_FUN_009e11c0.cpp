// STATUS: MATCH
// DOES: [Audio] Clears +0x04 and +0x08 of the object.
// NAME: Obj_Clear_009e11c0
struct S_009e11c0 {
    char pad_0[4];
    float a;
    float b;
    // FUNCTION: 009e11c0
    void FUN_009e11c0();
};
void S_009e11c0::FUN_009e11c0() {
    a = 0.0f;
    b = 0.0f;
}
