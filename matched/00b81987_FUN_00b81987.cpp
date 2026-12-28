// STATUS: MATCH
// v1: /O1 /Gy with early error return if (!r)
// FLAGS: /O1 /Gy
// DOES: [UI] Computes the texture matrix of the fill of a figure for its present size.
// NAME: XuiFigure_GetFillTransform_00b81987
extern void* g_ui_root;
void* __stdcall Lookup_b80311(int key, void* root);
struct Sub { void __thiscall Set(int a, float x, float y); };
struct Rec {
  char pad_0[0x14];
  Sub sub;
  char pad_1[0xbc - 0x15];
  float fbc;
  float fc0;
};
// FUNCTION: 00b81987
int __stdcall Fwd_b81987(int a1, int a2) {
  Rec* r = (Rec*)Lookup_b80311(a1, g_ui_root);
  if (!r)
    return (int)0x80300016;
  r->sub.Set(a2, r->fbc, r->fc0);
  return 0;
}
