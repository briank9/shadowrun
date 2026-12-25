// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00410820();
};
// FUNCTION: 00410820
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00410820() { return this; }
