// STATUS: 75.9% hr is spilled to the stack while the 0x80300025 constant gets ebx; original keeps hr itself in ebx (frame 4 bytes smaller)
// FLAGS: /O1 /Oy- /Gy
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
  int Commit();
};

// FUNCTION: 00b8a5b2
int XuiBinding::Commit() {
  int hr;
  ReleaseAndClearFlag();
  int cls = Class_GetItemByType(handle);
  int target = 0;
  int f = Xui_IsFlag2000Set(handle) != 0;
  hr = 0x80300025;
  if (path != 0 && *path != 0 && Entry_LockedUpdateChecked(path, cls, &target, f) == hr)
    goto Done;
  if (target == 0) {
    int t;
    if (path != 0 && *path != 0) {
      t = 0;
      Xui_GetPropertyDword(handle, &t);
    }
    int it = Xui_FirstChildEntry(handle);
    while (it != 0) {
      Blob32 b;
      int r = Util_CopyBlob32(Parse_ReadUintOrZero(it), &b);
      if (r < 0)
        return r;
      if (Entry_LockedUpdateChecked(b.path, cls, &target, f) == hr)
        goto Done;
      if (target != 0)
        break;
      Handle_ResolveTableEntry(it, &it);
    }
    if (target == 0) {
      t = 0;
      Xui_GetPropertyDword(handle, &t);
      return 0x80300026;
    }
  }
  int v = 0;
  Handle_GetChildValue(handle, &v);
  TLS_AdjustNestingCounter(1);
  hr = Xui_LinkNodesIfValid(handle, target, 0, v);
  TLS_AdjustNestingCounter(0);
  if (hr < 0)
    goto Done;
  flags |= 4;
  return Tree_RecurseAndRefreshByName(target, 0);
Done:
  return hr;
}
