// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the texture of a texture brush with one more owner.
// NAME: XuiTextureBrush_GetTexture
struct IVt4e { virtual void s0(); virtual void __stdcall s1(); };
struct Holder4e {
  char pad[0x10];
  IVt4e* p;
  int Get(void** out);
};
// FUNCTION: 00ba4e4b
int Holder4e::Get(void** out) {
  *out = p;
  if (p != 0) p->s1();
  return 0;
}
