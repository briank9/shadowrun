// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets or clears the mark 0x2000 for a menu element and everything below it: stops the timelines, or sets them back to frame 0 and updates the controls.
// NAME: XuiElement_SetFlag2000Tree
typedef void* HXUIOBJ;
typedef void* HXUICLASS;
extern HXUICLASS g_xuiElementClass;   // DAT_019871c4
extern HXUICLASS g_xuiOtherClass;     // DAT_019871d0

struct XUIElementData { int pad[0xec / 4]; unsigned flags; };

XUIElementData* __stdcall XuiGetObjectData(HXUIOBJ h, HXUICLASS cls);              // 0xb80311
long __stdcall XuiReleaseTree(HXUIOBJ h, int a);                                   // 0xb81669
long __stdcall XuiPropagate(HXUIOBJ h, int a, int b, int c, int d, int e);         // 0xb81691
long __stdcall XuiElementGetFirstChild(HXUIOBJ h, HXUIOBJ* out);                   // 0xb810a1
long __stdcall XuiElementGetNext(HXUIOBJ h, HXUIOBJ* out);                         // 0xb81119
int __stdcall XuiIsInstanceOf(HXUIOBJ h, HXUICLASS cls);                           // 0xb75b31
long __stdcall XuiNotify(HXUIOBJ h);                                               // 0xb802ef

// FUNCTION: 00b817ae
long __stdcall Tree_ApplyFlagRecursive(HXUIOBJ hObj, int bSet)
{
  if (bSet) {
    XUIElementData* d = XuiGetObjectData(hObj, g_xuiElementClass);
    if (d)
      d->flags |= 0x2000;
    XuiReleaseTree(hObj, 0);
    XuiElementGetFirstChild(hObj, &hObj);
    while (hObj) {
      Tree_ApplyFlagRecursive(hObj, bSet);
      XuiElementGetNext(hObj, &hObj);
    }
  } else {
    HXUIOBJ h = hObj;
    XUIElementData* d = XuiGetObjectData(h, g_xuiElementClass);
    if (d)
      d->flags &= ~0x2000;
    XuiPropagate(h, 0, 0, -1, 1, 0);
    XuiElementGetFirstChild(h, &hObj);
    while (hObj) {
      Tree_ApplyFlagRecursive(hObj, 0);
      XuiElementGetNext(hObj, &hObj);
    }
    if (XuiIsInstanceOf(h, g_xuiOtherClass))
      XuiNotify(h);
  }
  return 0;
}
