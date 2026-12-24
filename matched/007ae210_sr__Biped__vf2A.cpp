// STATUS: MATCH
// DOES: [Characters] Probably: Follow-up after a character was put into the world: also handles his weapons, tells the game type and sets up the screen of a human player.
// NAME: sr::Biped::OnEnteredWorld
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsActive();        // +0x80
  virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26();
  virtual bool IsSwitchable();    // +0x9c
  void Finish();                  // 0x7c80c0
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

struct IdSwitcher { void SwitchIdEntries(Obj* o); };   // 0x4f1a50
extern IdSwitcher* g_idSwitcher;   // 0x12790c4
struct Notifier {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c();
  virtual void Notify(Obj* o);    // +0x74
};
extern Notifier* g_notifier;      // 0x127905c

struct VTV { void vf2A(); };      // 0x8e2d10

namespace sr {
struct Biped : VTV {
  char pad_0[0x838];
  unsigned h[4];   // +0x838
  char pad_848[0xf90 - 0x848];
  unsigned hF90;   // +0xf90
  void vf2A();
};

// FUNCTION: 007ae210
void Biped::vf2A()
{
  VTV::vf2A();
  unsigned* p = h;
  int n = 4;
  do {
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o && o->IsSwitchable()) g_idSwitcher->SwitchIdEntries(o);
    ++p;
  } while (--n);
  Obj* o = Resolve(&g_HandleTable[hF90 & 0xffff], hF90);
  if (o) {
    g_notifier->Notify(o);
    if (o->IsActive()) o->Finish();
  }
}
}
