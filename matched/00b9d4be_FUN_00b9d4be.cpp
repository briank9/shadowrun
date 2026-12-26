// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the selection of the multi-line edit field with the given handle.
// NAME: XuiMultilineEditSetSelection
struct Obj { void Y(int a, int b); };
extern int g_198866c;
Obj* __stdcall Xfn_6759(int a, int b);

// FUNCTION: 00b9d4be
int __stdcall Wrap_6759(int p1, int p2, int p3) {
  Obj* o = Xfn_6759(p1, g_198866c);
  if (o == 0) return 0x80300016;
  o->Y(p2, p3);
  return 0;
}
