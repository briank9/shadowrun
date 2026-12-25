// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0078b280();
};
// FUNCTION: 0078b280
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0078b280() { return this; }
