// STATUS: 22.5% stdcall, arg order right; original pushes the global and the key straight from memory and its error path is a shared jmp to ret; ours loads regs first
// FLAGS: /O2 /Gy
struct XuiObjOps { void Register(); };
XuiObjOps* __stdcall Xui_Lookup(int key, int table);
// FUNCTION: 00b80b61 ?Xui_RegisterOrInvalid@@YGHH@Z
int __stdcall Xui_RegisterOrInvalid(int key)
{
  int r;
  XuiObjOps* o = Xui_Lookup(key, *(int*)0x19871d0);
  if (o != 0) {
    o->Register();
    r = 0;
  } else {
    r = (int)0x80300016;
  }
  return r;
}
