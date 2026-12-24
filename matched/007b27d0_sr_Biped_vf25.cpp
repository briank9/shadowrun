// STATUS: MATCH
// DOES: [Characters] Puts a character at a new place, turns his look to match and takes the carried things along.
// NAME: sr::Biped::SetTransform
struct Obj;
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

extern const float g_one;

struct Vec3 {
  float x, y, z;
  void FromMat(int m);
  void DirFromAngles(const Vec3* a);
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(int a, int b);
};

struct VTV {
  void vf25(int a, int b);
  void CopyPositions(Vec3* v);
  void CopyVec3(Vec3* v);
};

struct Biped : VTV {
  char pad_0[0x838];
  unsigned handles[4];
  char pad_848[0xbd0 - 0x848];
  float dx, dy, dz;
  void vf25(int a, int b);
};

// FUNCTION: 007b27d0
void Biped::vf25(int a, int b) {
  VTV::vf25(a, b);
  Vec3 ang;
  ang.FromMat(a);
  CopyPositions(&ang);
  CopyVec3(&ang);
  Vec3 t;
  t.x = ang.x;
  t.y = ang.y;
  t.z = g_one;
  Vec3 d;
  d.DirFromAngles(&t);
  dx = d.x;
  dy = d.y;
  dz = d.z;
  unsigned* ph = handles;
  int i = 4;
  do {
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->v37(a, b);
    ++ph;
  } while (--i);
}
