// STATUS: MATCH
// DOES: [Map] Passes a value on to all sectors of the map.
// NAME: sr::srSectorMap::ForwardToSectors
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void f30(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srSectorMap {
  char pad_0[0x174];
  unsigned* h1;  // +0x174
  int n1;        // +0x178
  unsigned* h2;  // +0x17c
  int n2;        // +0x180
  void vf30(int a);
};
}

// FUNCTION: 007bf100
void sr::srSectorMap::vf30(int a)
{
  for (int i = 0; i < n1; i++) {
    unsigned* ph = &h1[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->f30(a);
  }
  for (int i = 0; i < n2; i++) {
    unsigned* ph = &h2[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->f30(a);
  }
}
