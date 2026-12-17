// FLAGS: /O1 /Gy
// STATUS: 40.6% error branch and the Set call float load order differ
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
  if (r) {
    r->sub.Set(a2, r->fbc, r->fc0);
    return 0;
  }
  return (int)0x80300016;
}
