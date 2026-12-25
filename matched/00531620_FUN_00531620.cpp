// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00531620();
};
// FUNCTION: 00531620
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00531620() { return this; }
