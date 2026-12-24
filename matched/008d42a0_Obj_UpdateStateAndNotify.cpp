// STATUS: MATCH
// DOES: [Weapons] Probably: Lets an armed projectile go off at its present place and starts the effects.
// NAME: sr::Projectile::GoOffAt
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }

struct Sub { char pad_0[0x24]; Vec3 pos; };   // pos at +0x24
struct Obj { char pad_0[0x90]; Sub sub; };    // sub at +0x90

struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
  virtual void Notify(Vec3* pos, Vec3* up, int a, int t);   // +0xb8
};
struct IdTable { int d; Listener* GetValue(); };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
extern int g_time;

struct Self {
  char pad_0[0x60];
  unsigned h;              // +0x60
  char pad_64[0x386 - 0x64];
  bool dirty;              // +0x386
  char pad_387[0x3cf - 0x387];
  unsigned char b3cf;      // +0x3cf
  char pad_3d0[0x3d4 - 0x3d0];
  IdTable ids;             // +0x3d4
  int state;               // +0x3d8
  char pad_3dc[0x425 - 0x3dc];
  char b425;               // +0x425
  void UpdateStateAndNotify(int a, int s);
  void SendOrderFormEvents(Sub* s, unsigned char b);
};

// FUNCTION: 008d42a0
void Self::UpdateStateAndNotify(int a, int s)
{
  state = s;
  Vec3 up = Up();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Sub* sb = &o->sub;
  Vec3 pos = sb->pos;
  int t = g_time;
  if (dirty) {
    Listener* l = ids.GetValue();
    if (l) {
      b425 = (char)a;
      dirty = false;
      l->Notify(&pos, &up, a, t);
    }
  }
  SendOrderFormEvents(sb, b3cf);
}
