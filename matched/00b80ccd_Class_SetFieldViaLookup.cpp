// STATUS: 42.1% same shape as Xui_SetFieldByName, field at +0x18, global 0x19871f4 | improved from 10.0% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
struct XuiField2 { char pad_0[0x18]; int value_18; };
XuiField2* __stdcall Xui_Lookup2(int key, int table);
// FUNCTION: 00b80ccd ?Class_SetFieldViaLookup@@YGHHH@Z
int __stdcall Class_SetFieldViaLookup(int key, int value)
{
  int r;
  XuiField2* o = Xui_Lookup2(key, *(int*)0x19871f4);
  if (o != 0) {
    o->value_18 = value;
    r = 0;
  } else {
    r = (int)0x80300016;
  }
  return r;
}
