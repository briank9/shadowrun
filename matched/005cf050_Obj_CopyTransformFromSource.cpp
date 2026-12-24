// STATUS: MATCH
// DOES: [AI] Copies place, direction, team and reach of a character into the note about it.
// NAME: gaia::Threat::CopyFromCharacter
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Mat34 {
  float m[12];
  Mat34& operator=(const Mat34& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    return *this;
  }
};

struct Rec { int f0; int id; };
struct Info { char pad[0x130]; short kind; char pad132[0x14c - 0x132]; float range; };
struct Ent { char pad[0x1d8]; Info* info; };

struct Hnd {
  unsigned h;
  Rec* GetValue();                       // 0x4f1460
};
struct Hnd2 {
  int h;
  Ent* Lookup();                         // 0x5bf2d0
};

struct Src {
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
  virtual void v48();
  virtual const Mat34* GetWorld(int i);  // +0x124
  virtual const Mat34* GetLocal();       // +0x128
  virtual int GetState();                // +0x12c
  int id;                                // +0x04
  char pad8[0x80 - 8];
  int f80;
  Hnd handle;                            // +0x84
};

struct Copy {
  char pad0[0x18];
  int srcId;                             // +0x18
  Hnd2 owner;                            // +0x1c
  char pad20[0x80 - 0x20];
  Mat34 local;                           // +0x80
  Mat34 prevLocal;                       // +0xb0
  Mat34 world;                           // +0xe0
  Mat34 prevWorld;                       // +0x110
  char pad140[4];
  int f144;
  bool f148;
  bool f149;
  char pad14a[0x158 - 0x14a];
  float range;                           // +0x158
  char pad15c[0x168 - 0x15c];
  int state;                             // +0x168
  short kind;                            // +0x16c
  void CopyFrom(Src* s);
};

// FUNCTION: 005cf050
void Copy::CopyFrom(Src* s) {
  if (s) srcId = s->id; else srcId = 0;
  world = *s->GetWorld(0);
  local = *s->GetLocal();
  prevLocal = local;
  prevWorld = world;
  state = s->GetState();
  if (Resolve(&g_HandleTable[s->handle.h & 0xffff], s->handle.h)) {
    Rec* r = s->handle.GetValue();
    if (r) owner.h = r->id; else owner.h = 0;
    kind = owner.Lookup()->info->kind;
    range = owner.Lookup()->info->range;
  }
  f144 = s->f80;
  f148 = true;
  f149 = true;
}
