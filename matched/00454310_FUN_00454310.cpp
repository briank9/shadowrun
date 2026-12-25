// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00454310();
};
// FUNCTION: 00454310
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00454310() { return this; }
