// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00594150();
};
// FUNCTION: 00594150
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00594150() { return this; }
