// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds a menu element below another one by its name (property "Id").
// NAME: XuiElementGetChildById
struct Entry { long Find(void* name, void** out); };
extern void* g_key;
Entry* __stdcall Lookup(void* h, void* key);
// FUNCTION: 00b813d2
long __stdcall Xui_FindNamedEntryChecked(void* h, void* name, void** out) {
  if (name == 0 || out == 0) return 0x80070057;
  *out = 0;
  Entry* e = Lookup(h, g_key);
  if (e == 0) return 0x80300016;
  return e->Find(name, out);
}