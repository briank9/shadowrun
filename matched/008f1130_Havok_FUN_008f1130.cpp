// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_008f1130();
};
// FUNCTION: 008f1130
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_008f1130() { return this; }
