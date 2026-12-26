// STATUS: MATCH (automatch: twin of 00b81017)
// FLAGS: /O1 /Gy
// DOES: [UI] Looks up the menu object of the class XuiFigure behind the handle (first argument) and passes the second argument to Obj_CommitStateOrRelease (00b953cf); returns the menu error 80300016 when there is none.
// NAME: XuiObject_Call_00b953cf
extern unsigned g_19871cc;                             // DAT_019871c4
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);

struct Rec { unsigned Dispatch(unsigned v); };

// FUNCTION: 00b81edd
unsigned __stdcall FUN_00b81edd(unsigned h, unsigned v) {
  Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871cc);
  unsigned res;
  if (r == 0) res = 0x80300016;
  else res = r->Dispatch(v);
  return res;
}
