// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Goes to the next tab of a tab scene.
// NAME: XuiTabSceneGotoNext
unsigned __stdcall Lookup_b81f99(unsigned h, unsigned table);
extern unsigned g_1987228;
struct Rec_b81f99 { unsigned Q(); };
// FUNCTION: 00b81f99
unsigned __stdcall FUN_00b81f99(unsigned h) {
  Rec_b81f99* r = (Rec_b81f99*)Lookup_b81f99(h, g_1987228);
  unsigned res;
  if (r == 0) res = 0x80300016;
  else res = r->Q();
  return res;
}
