// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property "Direction" of a scroll arrow; an error when the object is none.
// NAME: XuiScrollEnd_GetDirection
// Xui_GetHandleById: look the id up in the global table; *out = entry's handle (+4).
struct Entry { int key; void* handle; };
Entry* __stdcall Table_Lookup(int id, void* table);
extern void* g_table;                                  // DAT_01987204

// FUNCTION: 00b80efa
long __stdcall Xui_GetHandleById(int id, void** out) {
  if (!out) return 0x80070057;
  Entry* e = Table_Lookup(id, g_table);
  if (!e) return 0x80300016;
  *out = e->handle;
  return 0;
}
