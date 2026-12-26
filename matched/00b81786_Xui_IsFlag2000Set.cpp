// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether the mark 0x2000 of a menu element is set.
// NAME: XuiElement_HasFlag2000
extern unsigned g_19871c4;                             // DAT_019871c4
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);

struct Rec { char pad_0[0xec]; unsigned short flags; };

// FUNCTION: 00b81786
int __stdcall Xui_IsFlag2000Set(unsigned h) {
  int res = 0;
  Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871c4);
  if (r != 0 && (r->flags & 0x2000) != 0) res = 1;
  return res;
}
