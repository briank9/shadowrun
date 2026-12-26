// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the number of a named frame in the timeline of a menu element; -1 when it is missing.
// NAME: XuiElementFindNamedFrame

extern unsigned g_xui_lookup_root;
void* __stdcall Lookup_ResolveHandleToValue(unsigned handle, unsigned root);

struct XuiLookup {
  int __thiscall NameIndexStore(unsigned name, int* out);
};

// FUNCTION: 00b816c7
int __stdcall Xui_GetValueByName(unsigned param_1, unsigned param_2, int* param_3)
{
  int r;
  if (param_3 == 0) {
    r = 0x80070057;
  } else {
    *param_3 = -1;
    XuiLookup* lk = (XuiLookup*)Lookup_ResolveHandleToValue(param_1, g_xui_lookup_root);
    if (lk == 0) {
      r = 0x80300016;
    } else {
      r = lk->NameIndexStore(param_2, param_3);
    }
  }
  return r;
}
