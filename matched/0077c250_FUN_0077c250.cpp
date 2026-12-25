// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0077c250();
};
// FUNCTION: 0077c250
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0077c250() { return this; }
