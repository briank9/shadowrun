// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00551620();
};
// FUNCTION: 00551620
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00551620() { return this; }
