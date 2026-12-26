// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Goes to the previous tab of a tab scene.
// NAME: XuiTabSceneGotoPrev
unsigned __stdcall Lookup_b81fbd(unsigned h, unsigned table);
extern unsigned g_1987228;
struct Rec_b81fbd { unsigned Q2(); };
// FUNCTION: 00b81fbd
unsigned __stdcall FUN_00b81fbd(unsigned h) {
  Rec_b81fbd* r = (Rec_b81fbd*)Lookup_b81fbd(h, g_1987228);
  unsigned res;
  if (r == 0) res = 0x80300016;
  else res = r->Q2();
  return res;
}
