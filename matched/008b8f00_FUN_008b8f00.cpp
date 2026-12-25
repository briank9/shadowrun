// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008b8f00();
};
// FUNCTION: 008b8f00
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008b8f00() { return this; }
