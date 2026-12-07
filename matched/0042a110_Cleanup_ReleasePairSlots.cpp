// STATUS: 50.0% missing the `or eax,-1` (eax=-1 before each cdecl call); the callee's arg is pushed, not in a register
void Wrap_ObjResetInvoke_00429cf0(void* p);
struct Cleanup {
    char pad_0[0x35148];
    void* slotB;
    void* slotA;
    void ReleasePairSlots();
};

// FUNCTION: 0042a110
void Cleanup::ReleasePairSlots() {
    Wrap_ObjResetInvoke_00429cf0(slotA);
    Wrap_ObjResetInvoke_00429cf0(slotB);
}
