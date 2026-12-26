// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the number at +0x0C of a menu control; an error when the object is no control.
// NAME: XuiControl_SetItemData_00b80c4e
struct XuiField { char pad_0[0xc]; int value_c; };
extern int g_xuiFieldTable;                            // DAT_019871d0
XuiField* __stdcall Xui_Lookup(int key, int table);
// FUNCTION: 00b80c4e ?Xui_SetFieldByName@@YGHHH@Z
int __stdcall Xui_SetFieldByName(int key, int value)
{
  int r;
  XuiField* o = Xui_Lookup(key, g_xuiFieldTable);
  if (o == 0) {
    r = (int)0x80300016;
  } else {
    o->value_c = value;
    r = 0;
  }
  return r;
}
