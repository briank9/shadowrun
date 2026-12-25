// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004ce250();
};
// FUNCTION: 004ce250
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004ce250() { return this; }
