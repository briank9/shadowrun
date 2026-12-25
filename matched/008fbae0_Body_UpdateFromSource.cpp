// STATUS: 47.5% by bytes, but only 10 wrong rows (the older version had 66.2% and 27); left: the third argument of GetPose is a register that is already 0 (the high half of the handle compare), ours pushes a literal 0, which moves the call around it
// DOES: [Physics] Copies the source object's position and rotation into a transform, updates its entry in the manager and sets the transform on the object.
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 t;
  void SetFromEuler(const Vec3* euler);   // 0x4f11a0
};
#define V8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
  virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct Obj {
  V8(a) V8(b) V8(c) V8(d)                       // 0x00..0x7c
  virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
  virtual void SetTransform(const Xform* x, int flags);   // 0x94
  V8(f) V8(g) V8(h) V8(i)
  virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
  virtual int GetPose(Vec3* pos, Vec3* euler, int z = 0);    // 0x12c
};
struct Mgr {
  V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h)   // 0x00..0xfc
  virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3();
  virtual void Apply(void* dst, int src);           // 0x110
};
struct World { void SwitchIdEntries(Obj* o); };    // 0x4f1a50
extern Mgr* g_127905c;
extern World* g_12790c4;

struct HandleEntry { Obj* obj; unsigned check; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->check;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj; return 0;
}
inline Mgr* GetMgr() { return g_127905c; }
struct Body {
  char pad_0[0x11c];
  unsigned m_handle;
  char pad_120[8];
  char m_128[4];
  void UpdateFromSource();
};

// FUNCTION: 008fbae0
void Body::UpdateFromSource() {
  Obj* o = Resolve(&g_HandleTable[m_handle & 0xffff], m_handle);
  if (o) {
    Vec3 pos, euler;
    GetMgr()->Apply(m_128, o->GetPose(&pos, &euler));
    Xform x;
    x.SetFromEuler(&euler);
    x.t.x = pos.x; x.t.y = pos.y; x.t.z = pos.z;
    g_12790c4->SwitchIdEntries(o);
    o->SetTransform(&x, 0);
  }
}
