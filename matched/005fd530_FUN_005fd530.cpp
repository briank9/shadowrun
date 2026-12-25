// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005fd530();
};
// FUNCTION: 005fd530
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005fd530() { return this; }
