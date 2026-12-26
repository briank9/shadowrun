// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x13 of a multi-line edit field: gets the memory for the coloured run of the selection and its background brush.
// NAME: XuiMultilineEdit_OnInit
extern "C" void* __cdecl memset(void*, int, size_t);
void* __stdcall Mem_Alloc(int n);
extern void* g_class;
long __stdcall CreateObj(void* cls, void* where);
struct Obj {
  char pad[0x80];
  char sub[0x28];
  void* buf;
  long Init(int unused);
};
// FUNCTION: 00b9b2fa
long Obj::Init(int unused) {
  buf = Mem_Alloc(0x30);
  if (buf == 0) return 0x8007000e;
  memset(buf, 0, 0x30);
  long hr = CreateObj(g_class, &sub);
  if (hr >= 0) hr = 0;
  return hr;
}