// STATUS: MATCH
// DOES: [Physics] Clears +0xfc of the object; used by Thunk_CallAc7020.
struct Obj {
    char pad_0[0xfc];
    int field_fc;
    void ZeroField0xFC();
};

// FUNCTION: 00ac7020
void Obj::ZeroField0xFC() {
    field_fc = 0;
}
