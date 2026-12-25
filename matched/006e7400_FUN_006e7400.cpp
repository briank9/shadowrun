// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006e7400();
};
// FUNCTION: 006e7400
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006e7400() { return this; }
