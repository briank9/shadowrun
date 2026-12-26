// STATUS: MATCH (automatch: twin of 00b81017)
// FLAGS: /O1 /Gy
// DOES: [UI] Looks up the menu object of the class XuiElement behind the handle (first argument) and passes the second argument to List_ProcessDirtyNodes (00b8fb48); returns the menu error 80300016 when there is none.
// NAME: XuiObject_Call_00b8fb48
extern unsigned g_19871c4;                             // DAT_019871c4
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);

struct Rec { unsigned Dispatch(unsigned v); };

// FUNCTION: 00b81f41
unsigned __stdcall FUN_00b81f41(unsigned h, unsigned v) {
  Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871c4);
  unsigned res;
  if (r == 0) res = 0x80300016;
  else res = r->Dispatch(v);
  return res;
}
