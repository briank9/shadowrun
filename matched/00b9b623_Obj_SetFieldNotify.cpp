// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Shows or hides the text cursor of an edit field, only when it changes.
// NAME: XuiMultilineEdit_ShowCaret
void __stdcall Resource_InvokeChainInit12StoreOne(int owner, int value);

struct Obj_SetFieldNotify_O {
  char pad_0[0x2c];
  int* owner_2c;
  char pad_30[0x64 - 0x30];
  int field_64;
  void SetFieldNotify(int v);
};

// FUNCTION: 00b9b623
void Obj_SetFieldNotify_O::SetFieldNotify(int param_1) {
  if (param_1 != field_64) {
    field_64 = param_1;
    if (owner_2c != 0) {
      Resource_InvokeChainInit12StoreOne((int)owner_2c, param_1);
    }
  }
}
