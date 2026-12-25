// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00786b40();
};
// FUNCTION: 00786b40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00786b40() { return this; }
