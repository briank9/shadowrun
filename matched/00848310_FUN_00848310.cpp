// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00848310();
};
// FUNCTION: 00848310
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00848310() { return this; }
