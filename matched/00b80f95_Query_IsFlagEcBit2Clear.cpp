// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether a menu element takes input.
// NAME: XuiElementInputEnabled
extern unsigned g_19871c4;                             // DAT_019871c4
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);

struct Rec { char pad_0[0xec]; unsigned flags; };

// FUNCTION: 00b80f95
unsigned __stdcall Query_IsFlagEcBit2Clear(unsigned h) {
  Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871c4);
  unsigned res;
  if (r != 0) res = ~(r->flags >> 2) & 1;
  else res = 0;
  return res;
}
