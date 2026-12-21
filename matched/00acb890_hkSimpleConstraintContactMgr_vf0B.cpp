// STATUS: MATCH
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
