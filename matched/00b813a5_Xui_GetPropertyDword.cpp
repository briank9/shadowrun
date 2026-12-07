// STATUS: MATCH
// FLAGS: /O1 /Gy
// Xui_GetPropertyDword: resolves a handle to an element and copies its dword value; 0x80300016 when not found.
int __stdcall Lookup_ResolveHandleToValue(int h, int tag);
extern int g_xuiPropertyTag;                           // DAT_019871c4

// FUNCTION: 00b813a5
int __stdcall Xui_GetPropertyDword(int h, int* out) {
  *out = 0;
  int e = Lookup_ResolveHandleToValue(h, g_xuiPropertyTag);
  if (e == 0) {
    return 0x80300016;
  }
  *out = ((int*)e)[1];
  return 0;
}
