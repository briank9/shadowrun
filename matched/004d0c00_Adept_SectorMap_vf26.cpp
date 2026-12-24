// STATUS: MATCH
// DOES: [Map] Moves the viewpoint in the map and changes from the old sector to the new one when it crosses over.
// NAME: Adept::SectorMap::MoveViewpoint
struct Xform {
  float f[11];
  Xform& operator=(const Xform& o) {
    f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
    f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10];
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
    return *this;
  }
};

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
struct Sector {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
  virtual void v24(); virtual void v25(); virtual void v26();
  virtual void Enter(Xform* x);   // 0x9c
  virtual void Leave(Xform* x);   // 0xa0
  char pad_4[0x13c];
  unsigned short idx;             // +0x140
};

struct HandleEntry { Sector* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Sector* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Sector* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct SectorMap {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
  virtual void v36(); virtual void SetMode(int m);    // 0x94
  char pad_4[0x108];
  int mode;                       // +0x10c
  char pad_110[0x20];
  Xform xf;                       // +0x130
  char pad_15c[4];
  unsigned short cur;             // +0x160
  float pos[3];                   // +0x164
  char pad_170[4];
  unsigned* handles;              // +0x174
  Sector* Find(Xform* x);
  void vf26(Xform* x);
};

// FUNCTION: 004d0c00
void SectorMap::vf26(Xform* x)
{
  Xform* mine = &xf;
  if (mode != 0x30)
    SetMode(0x30);
  unsigned* ph = &handles[cur];
  Sector* old = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  Sector* s = Find(x);
  if (old != s) {
    s->Enter(x);
    old->Leave(mine);
    cur = s->idx;
  }
  *mine = *x;
  pos[0] = x->f[0];
  pos[1] = x->f[1];
  pos[2] = x->f[2];
}
