// STATUS: MATCH
// DOES: [UI] Calls 00b9a605 with the object, calls 00b7e651 with the object and returns the object; used by Xui_CreateTransition and 1 more function.
struct Obj;
void __stdcall Init_Vec4Defaults(Obj* o);
void __stdcall Obj_ResetEditorFields(Obj* o);

struct Obj {
  Obj* InitVec4AndEditorFields();
};

// FUNCTION: 00b80073
Obj* Obj::InitVec4AndEditorFields() {
  Init_Vec4Defaults(this);
  Obj_ResetEditorFields(this);
  return this;
}
