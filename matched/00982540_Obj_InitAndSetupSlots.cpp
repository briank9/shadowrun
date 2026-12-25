// STATUS: MATCH
// DOES: [Network] Sets the bit 4 in the flags for the given object, with a value, and marks its slots as changed.
struct Obj {
    void SetBitForObject(int a, int bit, int val, int b);
    void SetDirtyFlagsForSlots(int a, int v);
    void InitAndSetupSlots(int a, int b);
};

// FUNCTION: 00982540
void Obj::InitAndSetupSlots(int a, int b) {
    SetBitForObject(a, 4, 1, b);
    SetDirtyFlagsForSlots(a, 0);
}
