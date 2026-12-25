// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005d3d20();
};
// FUNCTION: 005d3d20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005d3d20() { return this; }
