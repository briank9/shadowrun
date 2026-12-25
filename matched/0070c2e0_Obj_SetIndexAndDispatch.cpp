// STATUS: MATCH
// DOES: [Rendering] Finds the part of the split screen that belongs to the player at offset 0x24 and sets it up.
struct O {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void Dispatch();
  char pad[0x1c];
  int a; int b; int out;
  void SetIdx();
};
// FUNCTION: 0070c2e0
void O::SetIdx() {
  int t[4]; t[0]=0; t[1]=1; t[2]=3; t[3]=6;
  int i = b;
  if (i >= a) i = 0;
  out = t[a-1] + i;
  Dispatch();
}


