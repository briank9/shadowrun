// STATUS: MATCH
// DOES: [Rendering] Draws the triangles of all tracer and beam lines.
// NAME: sr::SegmentSet::DrawTriangles
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Buf { int Fill(); };
struct Obj {
  char pad[0x40];
  unsigned h;   // +0x40
  Buf* buf;     // +0x44
};
struct Inner { char pad[0x70]; unsigned h; };
struct Arg { char pad[0x3c]; Inner* in; };

struct Dev {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void Bind(Buf* b);   // +0x12c
};
extern Dev* g_dev;

int Table_GetIdAndFlag(Arg* a, int b, int* out);
void Render_DispatchPasses(int a1, int flag, Arg* a, int id, int b, int k, int n, int m, int r);

namespace sr {
struct SegmentSet {
  virtual void v00();
  char pad[0xe8];
  int ec;   // +0xec
  int f0;   // +0xf0
  void vf13(int a1, Arg* a, int b);
};

// FUNCTION: 00886c00
void SegmentSet::vf13(int a1, Arg* a, int b) {
  Obj* o = Resolve(a->in->h);
  int flag;
  int id = Table_GetIdAndFlag(a, b, &flag);
  Obj* p = Resolve(o->h);
  Buf* buf = p->buf;
  int r = buf->Fill();
  g_dev->Bind(buf);
  Render_DispatchPasses(a1, flag, a, id, b, 4, ec * 2 + 2, f0, r);
}
}
