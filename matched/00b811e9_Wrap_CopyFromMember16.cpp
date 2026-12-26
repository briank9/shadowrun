// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Looks up the menu object of the class XuiElement behind the handle (first argument) and passes the second argument to Struct_CopyFromMember16 (00b89346); returns the menu error 80300016 when there is none; used by Transform_PointByInverse and 4 more functions.
extern unsigned g_19871c4;                             // DAT_019871c4
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);

struct Rec { unsigned Dispatch(unsigned v); };

// FUNCTION: 00b811e9
unsigned __stdcall Check_ValidateAndDispatch(unsigned h, unsigned v) {
  Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871c4);
  unsigned res;
  if (r == 0) res = 0x80300016;
  else res = r->Dispatch(v);
  return res;
}
