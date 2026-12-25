// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00564c00();
};
// FUNCTION: 00564c00
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00564c00() { return this; }
