// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00598620();
};
// FUNCTION: 00598620
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00598620() { return this; }
