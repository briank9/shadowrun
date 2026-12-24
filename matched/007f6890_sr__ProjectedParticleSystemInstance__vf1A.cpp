// STATUS: MATCH
// DOES: [Effects] Sets up a projected particle effect and starts the inner particle effect it draws.
// NAME: sr::ProjectedParticleSystemInstance::Init
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual int V(int b);
};
struct P { char pad_0[0x48]; unsigned h; };
struct S { void Set(int v); };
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
struct ProjectedParticleSystemInstanceBase {
  char pad_0[0x4];
  unsigned h;
  void vf1A(P* p, int a, int b);
};
struct ProjectedParticleSystemInstance : ProjectedParticleSystemInstanceBase {
  char pad_8[0x120 - 8];
  S s120;
  void vf1A(P* p, int a, int b);
};

// FUNCTION: 007f6890
void ProjectedParticleSystemInstance::vf1A(P* p, int a, int b)
{
  ProjectedParticleSystemInstanceBase::vf1A(p, a, b);
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  s120.Set(o->V(b));
}
}
