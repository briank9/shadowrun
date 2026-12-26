// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] The mouse enters an entry of a list: when the focus follows the mouse (start option 2), gives the list the focus and chooses the entry.
// NAME: XuiListItem_OnHover
extern unsigned g_flags;
void __stdcall Obj_QueryStringProperty(int id, int *out);
int __stdcall Xui_QueryStoredValue(int handle);
int __stdcall Handle_FindSlotForValue(int handle);
void __stdcall Wrap_RegisterSlotFF(int handle);
int __stdcall Xui_GetIdFieldOrNegOne(int id);
void __stdcall Msg_StoreParamAndInvoke(int handle, int value);
struct Record {
  int pad[2];
  int handled, fieldC;
  int *state;
};
struct Obj {
  int id;
  int TryCommitChecked(Record *r);
};

// FUNCTION: 00ba20e6
int Obj::TryCommitChecked(Record *r) {
  if (g_flags & 2) {
    int *state = r->state;
    r->handled = 1;
    int handle;
    Obj_QueryStringProperty(id, &handle);
    if (handle && Xui_QueryStoredValue(handle) && *state) {
      if (!Handle_FindSlotForValue(handle))
        Wrap_RegisterSlotFF(handle);
      Msg_StoreParamAndInvoke(handle, Xui_GetIdFieldOrNegOne(id));
    }
  }
  return 0;
}
