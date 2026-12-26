// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether a menu element lies below another one.
// NAME: XuiElementIsDescendant
// Obj_WalkUntilHandleMatch: walks the list via Obj_QueryStringProperty until the cached value equals the handle.
int __stdcall Obj_QueryStringProperty(int h, int* out);
int __stdcall FUN_00b75ba6(int v);

// FUNCTION: 00b81416
int __stdcall Obj_WalkUntilHandleMatch(int a, int h) {
  for (;;) {
    if (Obj_QueryStringProperty(h, &h) < 0) {
      return 0;
    }
    if (FUN_00b75ba6(a) == h) {
      return 1;
    }
  }
}
