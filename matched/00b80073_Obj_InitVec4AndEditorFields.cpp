// STATUS: MATCH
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
