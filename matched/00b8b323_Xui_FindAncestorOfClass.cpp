// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the nearest parent of a menu element that is a control, or 0.
// NAME: XuiElement_FindParentControl
extern unsigned g_019871d0;
int __stdcall Obj_QueryStringProperty(unsigned h, unsigned* out);
int __stdcall FUN_00b75b31(unsigned h, unsigned k);
unsigned __stdcall FUN_00b75ba6(unsigned h);

// FUNCTION: 00b8b323
unsigned __stdcall Xui_FindAncestorOfClass(unsigned h) {
  unsigned cur;
  while ((cur = h) != 0) {
    h = 0;
    Obj_QueryStringProperty(cur, &h);
    if (h == 0) {
      return 0;
    }
    if (FUN_00b75b31(h, g_019871d0) != 0) {
      return FUN_00b75ba6(h);
    }
  }
  return 0;
}
