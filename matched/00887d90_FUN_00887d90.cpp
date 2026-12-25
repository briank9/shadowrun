// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00887d90();
};
// FUNCTION: 00887d90
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00887d90() { return this; }
