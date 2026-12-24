// STATUS: MATCH
// DOES: [HUD] Notes the present time in panel 6 of the HUD of a character, unless somebody he knows of is near.
// NAME: sr::sitAware::StampPanel6IfAlone
// Trigger check: resolve the target's handle; if it is active, nothing is near within the radius,
// it is ready and has a table entry, fire the trigger and stamp the time.
struct Fired { void StampNow(); };                 // 0x902940
struct Entry { Fired* Find(int key); };            // 0x78e260
struct IdTable { Entry* Lookup(); };               // 0x441f30
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool IsReady();                          // +0x4c
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsActive();                         // +0x80
  bool AnyNear(float radius);                      // 0x7821d0
  char pad_4[0x690 - 4];
  IdTable ids;                                     // +0x690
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

struct Source { char pad_0[0xf90]; unsigned h; };

struct Trigger {
  char pad_0[0x50];
  float radius;    // +0x50
  void CheckAndFire(Source* s);
};

// FUNCTION: 008ba660
void Trigger::CheckAndFire(Source* s)
{
  Obj* o = Resolve(&g_HandleTable[s->h & 0xffff], s->h);
  if (o == 0) return;
  if (!o->IsActive()) return;
  if (o->AnyNear(radius)) return;
  if (!o->IsReady()) return;
  Entry* e = o->ids.Lookup();
  if (e == 0) return;
  e->Find(6)->StampNow();
}
