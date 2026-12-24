// STATUS: MATCH
// DOES: [Particles] Takes the light of a particle away when the particle is gone.
// NAME: PixelStorm::LightComponent::ReleaseParticle
struct Obj { char pad_0[0x10]; int f10; };
struct M {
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
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void V(Obj* o);
};
extern M* g_12799ac;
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

namespace PixelStorm {
struct LightComponentBase {
  char pad_0[0x144];
  unsigned h;
  void vf1F(unsigned* arr);
};
struct LightComponent : LightComponentBase {
  void vf1F(unsigned* arr);
};

// FUNCTION: 006c3f10
void LightComponent::vf1F(unsigned* arr)
{
  LightComponentBase::vf1F(arr);
  unsigned* ph = &arr[*(unsigned short*)((char*)this + 0x146)];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o) {
    o->f10 = 0;
    g_12799ac->V(o);
  }
}
}
