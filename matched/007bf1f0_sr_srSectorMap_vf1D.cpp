// STATUS: MATCH
// DOES: [Map] Draws or updates the map for one frame: sectors, beams and tracers, and the sky.
// NAME: sr::srSectorMap::UpdateFrame
// sr::srSectorMap::vf1D: clear global rect, base vf1D, own vf51, resolved handle object's vf29, two notify calls.
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
  virtual void f74(int a, int b, int c);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Rect6 { int a, b, c, d, e, f; };
extern Rect6 g_01957944;
void __cdecl Atlas_ComputeUvRectFrame(int a, int b);

namespace Adept {
struct SectorMap {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
  virtual void vf1D(int a, int b, int c);
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32();
  virtual void vf33(int a, int b);
};
}
namespace sr {
struct srSectorMap : Adept::SectorMap {
  char pad_4[0x20c - 4];
  unsigned h;   // +0x20c
  void SendPlayerInfo(int a, int b);
  virtual void vf1D(int a, int b, int c);
};
}

// FUNCTION: 007bf1f0
void sr::srSectorMap::vf1D(int a, int b, int c)
{
  g_01957944.a = 0; g_01957944.b = 0; g_01957944.c = 0;
  g_01957944.d = 0; g_01957944.e = 0; g_01957944.f = 0;
  Adept::SectorMap::vf1D(a, b, c);
  vf33(a, b);
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->f74(a, b, c);
  Atlas_ComputeUvRectFrame(a, b);
  SendPlayerInfo(a, b);
}
