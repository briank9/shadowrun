// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Brings the objects of a list in line with its entries: numbers, check marks, enabled state, focus and scroll arrows.
// NAME: XuiList_UpdateItems
int __stdcall XuiGetOuter(int h);                                   // 0xb75ba6
int __stdcall Obj_GetQueryValueClamped(int hObj);                   // 0xb88f51
int __stdcall Xui_SetFieldByName(int key, int value);               // 0xb80c4e
int __stdcall Resource_InvokeChainInitOneField(int hObj, int a0);   // 0xb88e70
int __stdcall Resource_InvokeChainInit7E7(int hObj, int a0);        // 0xb89ba1
int __stdcall Resource_InvokeChainWithMsgObj(int hObj, int a0);     // 0xb8914d
int __stdcall Resource_InvokeChainWithValue(int hObj, int a0);      // 0xb88ed4
int __stdcall Xui_GetFocusB(int h);                                 // 0xb82d3a
int __stdcall Xui_QueryValue7D2(int h);                             // 0xb89365
int __stdcall Xui_QueryValue7D2B(int h);                            // 0xb88e4b
void __stdcall Resource_InvokeChainInitEmpty(int h);                // 0xb894d2
int __stdcall Xui_QueryValue7E3(int h, int a);                      // 0xb89657
int __stdcall Resource_InvokeChainInit7D1(int hObj, int a0);        // 0xb8953f
int __stdcall Xui_QueryValue7E8(int h, int a);                      // 0xb89680
int __stdcall Resource_InvokeChainInit7D3(int hObj, int a0);        // 0xb8939d
int __stdcall Xui_GetValueB(int h);                                 // 0xb80a65
int __stdcall Xui_SetFocusB(int h, int v);                          // 0xb82cd0
int __stdcall Obj_WalkUntilHandleMatch(int a, int h);               // 0xb81416

struct Obj {
  int h;            // +0
  int f4;           // +4
  int pad_8[2];
  int f10;          // +0x10
  int f14;          // +0x14
  int f18;          // +0x18
  int f1c;          // +0x1c
  int pad_20[(0x6c - 0x20) / 4];
  int count;        // +0x6c
  int* items;       // +0x70
  int focusIdx;     // +0x74
  int pad_78[2];
  int first;        // +0x80
  int focusItem;    // +0x84
  int total;        // +0x88
  int GetFieldByModeB();     // 0xb8ca62
  int ApplyAll();            // 0xb90c07
  int IsItemVisible();       // 0xb8cacb
  void UpdateSequence();
};

// FUNCTION: 00b925b9
void Obj::UpdateSequence()
{
  int oldTotal = total;
  int n = Obj_GetQueryValueClamped(XuiGetOuter(h));
  total = n;
  if (n == 0) {
    first = -1;
    focusItem = -1;
    focusIdx = -1;
    for (int i = 0; i < count; i++) {
      Xui_SetFieldByName(items[i], -1);
      Resource_InvokeChainInitOneField(items[i], 0);
    }
    if (f18)
      Resource_InvokeChainInit7E7(f18, 0);
    if (f1c)
      Resource_InvokeChainInit7E7(f1c, 0);
    return;
  }
  if (oldTotal == 0) {
    Resource_InvokeChainWithMsgObj(XuiGetOuter(h), 0);
    Resource_InvokeChainWithValue(XuiGetOuter(h), 0);
    return;
  }
  if (focusItem >= n) {
    focusItem = -1;
    focusIdx = -1;
  }
  int start = n - count;
  int m = GetFieldByModeB();
  if (m != 0 && start % m != 0)
    start += m - start % m;
  if (start < 0)
    start = 0;
  if (first > start) {
    Resource_InvokeChainWithMsgObj(XuiGetOuter(h), start);
    return;
  }
  int focus = Xui_GetFocusB(h);
  int hasSel = Xui_QueryValue7D2(h);
  for (int i = 0; i < count; i++) {
    int idx = first + i;
    if (idx < total) {
      Xui_SetFieldByName(items[i], idx);
      if (Xui_QueryValue7D2B(items[i]) == 0) {
        Resource_InvokeChainInitOneField(items[i], 1);
        Resource_InvokeChainInitEmpty(items[i]);
      }
      if (f4)
        Resource_InvokeChainInit7D1(items[i], Xui_QueryValue7E3(XuiGetOuter(h), idx));
      int sel;
      if (hasSel == 0)
        sel = 0;
      else
        sel = Xui_QueryValue7E8(XuiGetOuter(h), idx);
      int cur = Xui_QueryValue7D2(items[i]);
      if ((sel != 0 && cur == 0) || (sel == 0 && cur != 0))
        Resource_InvokeChainInit7D3(items[i], sel);
      if (idx == focusItem) {
        int old = focusIdx;
        focusIdx = i;
        if (focus == XuiGetOuter(h)) {
          Xui_SetFocusB(items[focusIdx], Xui_GetValueB(focus));
        } else if (Obj_WalkUntilHandleMatch(h, focus) == 0 && old != focusIdx) {
          Resource_InvokeChainInitEmpty(items[focusIdx]);
          if (old >= 0 && old < count)
            Resource_InvokeChainInitEmpty(items[old]);
        }
      }
    } else {
      Xui_SetFieldByName(items[i], -1);
      if (Xui_QueryValue7D2B(items[i]) != 0)
        Resource_InvokeChainInitOneField(items[i], 0);
    }
  }
  if (f10 || f14)
    ApplyAll();
  if (f18) {
    if (IsItemVisible() == 0)
      Resource_InvokeChainInit7E7(f18, 1);
    else
      Resource_InvokeChainInit7E7(f18, 0);
  }
  if (f1c) {
    if (first > 0)
      Resource_InvokeChainInit7E7(f1c, 1);
    else
      Resource_InvokeChainInit7E7(f1c, 0);
  }
}
