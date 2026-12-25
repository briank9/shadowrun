// STATUS: MATCH
// DOES: [Animation] Calls virtual function 7 of each of the four objects of a set that is present.
struct Ref {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct Four {
  Ref* a; Ref* b; Ref* c; Ref* d;
  void ReleaseAll();
};

// FUNCTION: 00403100
void Four::ReleaseAll() {
  if (a) a->Release();
  if (b) b->Release();
  if (c) c->Release();
  if (d) d->Release();
}
