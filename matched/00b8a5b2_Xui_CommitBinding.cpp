// STATUS: MATCH - Touch() is an inline member with its own local; the item blob is 32 bytes
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates the visual of a menu control: the one from the property "Visual", else the standard one of its class or a parent class, and fits it to the size.
// NAME: XuiControl_CreateVisual
int __stdcall Class_GetItemByType(unsigned h);                                   // 0xb88d94
int __stdcall Xui_IsFlag2000Set(unsigned h);                                     // 0xb81786
int __stdcall Entry_LockedUpdateChecked(const short* p, int cls, int* out, int f); // 0xb84c52
void __stdcall Xui_GetPropertyDword(unsigned h, int* out);                       // 0xb813a5
int __stdcall Xui_FirstChildEntry(unsigned h);                                   // 0xb75ba6
int __stdcall Parse_ReadUintOrZero(int e);                                       // 0xb755d5
int __stdcall Util_CopyBlob32(int src, void* dst);                               // 0xb754b7
void __stdcall Handle_ResolveTableEntry(int e, int* out);                        // 0xb7556c
void __stdcall Handle_GetChildValue(unsigned h, int* out);                       // 0xb810a1
void __stdcall TLS_AdjustNestingCounter(int inc);                                // 0xb80f2f
int __stdcall Xui_LinkNodesIfValid(unsigned h, int target, int a, int v);        // 0xb81191
int __stdcall Tree_RecurseAndRefreshByName(int target, int a);                   // 0xb8353d

struct Blob32 {
  int f0;
  const short* path;
  int rest[6];
};

struct XuiBinding {
  unsigned handle;
  int f4;
  const short* path;
  int fc;
  unsigned flags;
  void ReleaseAndClearFlag();
  void Touch() { int t = 0; Xui_GetPropertyDword(handle, &t); }
  int Commit();
};

#define E25 ((int)0x80300025)
// FUNCTION: 00b8a5b2
int XuiBinding::Commit() {
  int target; int it; int cls; int v; int t; int hr;
  ReleaseAndClearFlag();
  cls = Class_GetItemByType(handle);
  target = 0;
  int f = Xui_IsFlag2000Set(handle) != 0;

  if (path && *path) { hr = Entry_LockedUpdateChecked(path, cls, &target, f); if (hr == E25) return hr; }
  if (target == 0) {
    int t;
    if (path && *path) { int t = 0; Xui_GetPropertyDword(handle, &t); }
    it = Xui_FirstChildEntry(handle);
    while (it) {
      Blob32 b;
      int r = Parse_ReadUintOrZero(it); r = Util_CopyBlob32(r, &b);
      if (r < 0) return r;
      r = Entry_LockedUpdateChecked(b.path, cls, &target, f); if (r == E25) return r;
      if (target) break;
      Handle_ResolveTableEntry(it, &it);
    }
    if (target == 0) { int t = 0; Xui_GetPropertyDword(handle, &t); return 0x80300026; }
  }
  v = 0;
  Handle_GetChildValue(handle, &v);
  TLS_AdjustNestingCounter(1);
  hr = Xui_LinkNodesIfValid(handle, target, 0, v);
  TLS_AdjustNestingCounter(0);
  if (hr < 0) return hr;
  flags |= 4;
  return Tree_RecurseAndRefreshByName(target, 0);
}
