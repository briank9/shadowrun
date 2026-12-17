// STATUS: MATCH
// FLAGS: /O1 /Gy
struct XuiObjOps { void Register(); };
XuiObjOps* __stdcall Xui_Lookup(int key, int table);
extern int g_xuiFieldTable;
// FUNCTION: 00b80b61 ?Xui_RegisterOrInvalid@@YGHH@Z
int __stdcall Xui_RegisterOrInvalid(int key)
{
  int r;
  XuiObjOps* o = Xui_Lookup(key, g_xuiFieldTable);
  if (o == 0) {
    r = (int)0x80300016;
  } else {
    o->Register();
    r = 0;
  }
  return r;
}
