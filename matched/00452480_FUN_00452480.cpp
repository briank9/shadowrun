// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00452480();
};
// FUNCTION: 00452480
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00452480() { return this; }
