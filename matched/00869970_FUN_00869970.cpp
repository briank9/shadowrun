// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00869970();
};
// FUNCTION: 00869970
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00869970() { return this; }
