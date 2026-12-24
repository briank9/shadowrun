// STATUS: MATCH
// DOES: [Lights] Creates a light and hands it to its owner.
// NAME: sr::srLight::Create
void* Pool_Alloc(unsigned size, int pool);
extern void* g_context;

namespace sr {
struct srLight;
struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void Register(srLight* light);
};
struct LightBase {
  LightBase(void* context);
  virtual ~LightBase();
  char pad_4[0x570 - 4];
};
struct srLight : LightBase {
  static void* operator new(unsigned size, int pool) { return Pool_Alloc(size, pool); }
  static void operator delete(void*, int);
  srLight() throw() : LightBase(g_context) {}
  virtual ~srLight();
  static srLight* Create(Owner* owner);
};

// FUNCTION: 0079f570
srLight* srLight::Create(Owner* owner) {
  srLight* light = new (4) srLight;
  owner->Register(light);
  return light;
}
}
