// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008f0960();
};
// FUNCTION: 008f0960
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008f0960() { return this; }
