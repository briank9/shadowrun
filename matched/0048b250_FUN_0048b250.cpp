// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0048b250();
};
// FUNCTION: 0048b250
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0048b250() { return this; }
