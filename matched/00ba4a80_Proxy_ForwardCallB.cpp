// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Asks the texture cache of the menus for the texture and size of an entry.
// NAME: XuiTextureCache_GetTexture
struct Target {
  virtual void s0();
  virtual void s1();
  virtual void __stdcall M(int a, int b, int c);
};
struct Gen {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual Target* __stdcall Get();
};
extern Gen* g_gen;
// FUNCTION: 00ba4a80
void __stdcall Proxy_ForwardCallB(int a, int b, int c) {
  Target* t = g_gen->Get();
  t->M(a, b, c);
}
