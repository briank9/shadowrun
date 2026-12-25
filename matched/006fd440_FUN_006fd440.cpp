// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006fd440();
};
// FUNCTION: 006fd440
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006fd440() { return this; }
