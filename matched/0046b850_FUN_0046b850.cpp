// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0046b850();
};
// FUNCTION: 0046b850
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0046b850() { return this; }
