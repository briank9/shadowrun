// STATUS: MATCH
// DOES: [Effects] Updates all tracer and beam lines and hands them to the renderer.
// NAME: sr::SegmentSet::SubmitDraw
struct Seg { int Compute(int a, int b); };
struct Obj {
  int Refresh(int a, int b);
  bool Check(int a, int b);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct Cfg { char pad[0x30]; double d; };
extern Cfg* g_cfg;

namespace sr {
struct SegmentSet {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void vf12(int a, int b); virtual void v13();
  virtual void v14(); virtual void Apply(int a, int b, Obj* o, int v);
  char pad[0xd0];
  Handle h;
  char pad2[0x14];
  int count;
  void Update(int i, float f);
};

// FUNCTION: 00886510
void SegmentSet::vf12(int a, int b) {
  count = 0;
  float f = (float)g_cfg->d;
  for (int i = 0; i < 2500; i++)
    Update(i, f);
  if (count > 0) {
    Obj* o = h.Get();
    int r = o->Refresh(a, b);
    if (r && o->Check(a, b)) {
      int v = ((Seg*)r)->Compute(a, b);
      Apply(a, b, o, v);
    }
  }
}
}
