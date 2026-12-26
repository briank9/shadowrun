// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the file path of an image element.
// NAME: XuiImageGetPath
struct Rec { int a; int val; };
extern void* g_key;
void* __stdcall FindProp(void* h, void* key);
void __stdcall Resource_GetByHandle(void* h, void** out);
// FUNCTION: 00b81ac1
long __stdcall Prop_GetDwordByName(void* h, int* out) {
  int* p = out;
  if (p == 0) return 0x80070057;
  void* r = FindProp(h, g_key);
  if (r == 0) return 0x8030000a;
  Resource_GetByHandle(r, (void**)&out);
  *p = ((Rec*)out)->val;
  return 0;
}