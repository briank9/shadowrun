// STATUS: MATCH
// DOES: [Player] Puts the character of a player at a given place, facing a given way.
// NAME: Player_SetPose
// Wrap_004f11a0: build a rotation from euler angles plus a position, then hand it to the handle's object (vslot 37).
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 t;
  void SetFromEuler(const Vec3* euler);
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36();
  virtual void SetTransform(const Xform* x, int flags);
};
struct HandleEntry { Obj* obj; unsigned check; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->check;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x11c];
  unsigned m_handle;
  void SetPose(const Vec3* pos, const Vec3* euler, int unused);
};

// FUNCTION: 0077cc70
void Owner::SetPose(const Vec3* pos, const Vec3* euler, int unused) {
  Xform x;
  x.SetFromEuler(euler);
  x.t.x = pos->x; x.t.y = pos->y; x.t.z = pos->z;
  Obj* o = ResolveH(&g_HandleTable[m_handle & 0xffff], m_handle);
  if (o) o->SetTransform(&x, 0);
}
