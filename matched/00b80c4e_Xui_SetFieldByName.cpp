// STATUS: 89.5% stdcall(key,value) lookup + store; original pushes global and key from memory with no register copy, ours copies to eax/ecx first | improved from 10.0% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
struct XuiField { char pad_0[0xc]; int value_c; };
XuiField* __stdcall Xui_Lookup(int key, int table);
// FUNCTION: 00b80c4e ?Xui_SetFieldByName@@YGHHH@Z
int __stdcall Xui_SetFieldByName(int key, int value)
{
  int r;
  XuiField* o = Xui_Lookup(key, *(int*)0x19871d0);
  if (o == 0) {
    r = (int)0x80300016;
  } else {
    o->value_c = value;
    r = 0;
  }
  return r;
}
