// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00854390();
};
// FUNCTION: 00854390
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00854390() { return this; }
