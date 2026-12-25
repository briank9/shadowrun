// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00474e60();
};
// FUNCTION: 00474e60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00474e60() { return this; }
