// STATUS: MATCH
// DOES: [Lights] Draws a visible shaft of light, cut off by six planes, with the shape that the light manager holds.
// NAME: Elemental::LightShaftPrimitive::DrawStep
struct Keys { char pad[0x44]; int f44; };
struct Owner { char pad[0x40]; unsigned h40; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Model { char pad[0x70]; unsigned h70; };
struct Entity;
struct Vec4 { float x, y, z, w; };
struct Prop {
  void GetInt(Entity* e, void* out);   // 0x57f660
};
struct Rec {
  char pad[0x3c]; Model* model;
  Prop* Find(Entity* e, int key);    // 0x553f30
};
struct Inner { int f0; int f4; };
struct Device {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void SetStream(int a, int b);   // 0x90
  virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31();
  virtual void SetConst(int i, const Vec4* v);   // 0xc8
  virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
  virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a();
  virtual void SetDecl(int d);                        // 0x12c
};
extern Device* g_device;

struct Shared {
  char pad[0xe0];
  Inner* fe0;                 // +0xe0
  unsigned short fe4;         // +0xe4
  char pad2[6];
  unsigned short fec;         // +0xec
  void FindByWordKey(Keys* k);   // 0x576480
};
struct Mgr {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual Shared* GetShared();   // 0x70
};
extern Mgr* g_mgr;

int Table_GetIdAndFlag(Rec* r, int b, int* out);
void Wrap_CallWithDefaults(Entity* a, int id, Rec* r, int o, int b, int d0,
                           unsigned short ea, unsigned short ec, unsigned short e6, unsigned short e4);

namespace Elemental {
struct LightShaftPrimitive {
  void vf13(Entity* e, Rec* r, int b);
};

// FUNCTION: 0056e240
void LightShaftPrimitive::vf13(Entity* e, Rec* r, int b)
{
  Shared* s = g_mgr->GetShared();
  unsigned* ph = &r->model->h70;
  Owner* m = (Owner*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  int id;
  int o = Table_GetIdAndFlag(r, b, &id);
  Prop* p = r->Find(e, 0x43);
  if (!p) return;
  Vec4* v;
  p->GetInt(e, &v);
  for (int i = 0; i < 6; i++) g_device->SetConst(i, v + i);
  Keys* k = (Keys*)ResolveMid(&g_HandleTable[m->h40 & 0xffff], m->h40);
  g_device->SetDecl(k->f44);
  s->FindByWordKey(k);
  g_device->SetStream(s->fe0->f4, 0);
  Wrap_CallWithDefaults(e, id, r, o, b, 4, 0, s->fec, 0, s->fe4);
}
}
