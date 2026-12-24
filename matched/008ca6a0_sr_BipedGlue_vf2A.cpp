// STATUS: MATCH
// DOES: [Physics] Moves the physics body of a character and the areas around him to a new place.
// NAME: sr::BipedGlue::SetTransform
// sr::BipedGlue::vf2A(a, b, dt): base update, three member updates with a, then if the owner object (handle at
// +0x14) says so (vf 0x138), a final member call.
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d();
  virtual bool V138();
};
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

namespace Havok {
struct CharacterPhantomGlue {
  char pad_0[0x14];
  unsigned h;                                      // +0x14
  void vf2A(int a, int b, float dt);               // 0x628310
  void Finish();                                   // 0x6283f0
};
}
namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  void UpdateA(int a);                             // 0x8c98d0
  void UpdateB(int a);                             // 0x8c9aa0
  void UpdateC(int a);                             // 0x8c99d0
  void vf2A(int a, int b, float dt);
};
}

// FUNCTION: 008ca6a0
void sr::BipedGlue::vf2A(int a, int b, float dt)
{
  Havok::CharacterPhantomGlue::vf2A(a, b, dt);
  UpdateA(a);
  UpdateB(a);
  UpdateC(a);
  if (Resolve(&g_HandleTable[h & 0xffff], h)->V138())
    Finish();
}
