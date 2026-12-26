// STATUS: MATCH
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast); used by Ui_ResolveOrCreateEntry.
// NAME: Xui_ReturnThis_00b99ad4
struct Stub_NoOp7_Obj {
    Stub_NoOp7_Obj* Stub_NoOp7();
};
// FUNCTION: 00b99ad4
Stub_NoOp7_Obj* Stub_NoOp7_Obj::Stub_NoOp7() { return this; }
