// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the text style marks of a text presenter; an error when the object is none.
// NAME: XuiTextPresenter_SetStyle
struct XuiField2 { char pad_0[0x18]; int value_18; };
XuiField2* __stdcall Xui_Lookup2(int key, int table);
extern int g_xuiFieldTable2;
// FUNCTION: 00b80ccd ?Class_SetFieldViaLookup@@YGHHH@Z
int __stdcall Class_SetFieldViaLookup(int key, int value)
{
  int r;
  XuiField2* o = Xui_Lookup2(key, g_xuiFieldTable2);
  if (o == 0) {
    r = (int)0x80300016;
  } else {
    o->value_18 = value;
    r = 0;
  }
  return r;
}
