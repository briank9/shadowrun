// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0050a170();
};
// FUNCTION: 0050a170
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0050a170() { return this; }
