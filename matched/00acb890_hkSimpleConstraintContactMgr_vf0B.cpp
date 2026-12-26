// STATUS: MATCH
// DOES: [Physics] Calls Havok::hk_00acbef0 on the part at +0x20 of the object with the argument; virtual function 0B of hkSimpleConstraintContactMgr.
// NAME: hkSimpleConstraintContactMgr_Call_hk_00acbef0
// Member tail call: `add ecx,0x20; jmp` into the member at +0x20 (00acbef0).
struct hkInner {
    void target();
};

struct hkSimpleConstraintContactMgr {
    char pad[0x20];
    hkInner inner;
    void run();
};

// FUNCTION: 00acb890
void hkSimpleConstraintContactMgr::run() {
    inner.target();
}
