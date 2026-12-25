// STATUS: MATCH
// NAME: CXUIBaseScene::FocusObject
// DOES: [Menus] Remembers which object of the screen shall have the focus and gives it the focus.
// Obj_SetFlagAndRefresh: stores its arg at +0x4c, sets byte flag at +0x50, then calls the refresh routine.
void Ctrl_UpdateSelectionState(void);

struct Obj {
  char pad_0[0x4c];
  int field_4c;
  char field_50;
  void SetFlagAndRefresh(int v);
};

// FUNCTION: 00427ca0
void Obj::SetFlagAndRefresh(int v) {
  field_4c = v;
  field_50 = 1;
  Ctrl_UpdateSelectionState();
}
