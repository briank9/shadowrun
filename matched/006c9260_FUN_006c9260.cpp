// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006c9260();
};
// FUNCTION: 006c9260
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006c9260() { return this; }
