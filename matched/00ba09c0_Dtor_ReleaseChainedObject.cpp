// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int p);
struct Ref {
  virtual void s0();
  virtual void __stdcall Release();
};
struct Chain {
  int f0;
  Ref* f4;
  void ReleaseChained();
};
// FUNCTION: 00ba09c0
void Chain::ReleaseChained() {
  if (f4 != 0) f4->Release();
  if (f0 != 0) SafeFree_Object(f0);
}
