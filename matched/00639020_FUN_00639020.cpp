// STATUS: MATCH
// DOES: [Network] Copies the given record to offset 0x18 and marks it as set at offset 0x10.
struct Inner00639020 { void Target637ef0(); };
struct S00639020 {
    char pad_0[0x10];
    unsigned char b10;
    void FUN_00639020();
};
// FUNCTION: 00639020
void S00639020::FUN_00639020() {
    b10 = 1;
    ((Inner00639020*)((char*)this + 0x18))->Target637ef0();
}
