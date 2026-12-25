// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00429860();
};
// FUNCTION: 00429860
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00429860() { return this; }
