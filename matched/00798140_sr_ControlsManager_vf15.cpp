// STATUS: MATCH
// DOES: [Input] Uses the button assignments that belong to a set of game data, for a controller or for mouse and keyboard; falls back to a standard layout when the list is empty.
// NAME: sr::ControlsManager::UseCustomBindings
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct ControlsManager;
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual int v16();
  void F1();   // 0x7c5850
  void F2();   // 0x7c80c0
};
struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
struct List { int a; int count; };
struct Profile {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void Attach(ControlsManager* m, int v);
  unsigned h;
  void SetList(List* l, int which);   // 0x76dd50
};
Profile* ControllerProfile_Create(int tag);
struct PHandle {
  unsigned h;
  Releasable* Get();   // 0x712cc0
};
struct Data { char pad[0xa4]; List listA; List listB; };

struct ControlsManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void SetMode(int m);
  virtual void vf15(Data* d);
  char pad4[0xc];
  unsigned handle;      // 0x10
  char pad14[0xc];
  PHandle prof;         // 0x20
  char pad24[0x92 - 0x24];
  char alt;             // 0x92
};

// FUNCTION: 00798140
void ControlsManager::vf15(Data* d) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!o) return;
  if (!d) { SetMode(0); return; }
  Profile* p;
  if (alt) {
    List* l = &d->listB;
    if (d->listB.count <= 0) { SetMode(5); return; }
    if (prof.Get()) { prof.Get()->Release(); prof.h = 0; }
    p = ControllerProfile_Create(4);
    if (p) prof.h = p->h; else prof.h = 0;
    p->SetList(l, 1);
  } else {
    List* l = &d->listA;
    if (d->listA.count <= 0) { SetMode(0); return; }
    if (prof.Get()) { prof.Get()->Release(); prof.h = 0; }
    p = ControllerProfile_Create(4);
    if (p) prof.h = p->h; else prof.h = 0;
    p->SetList(l, 0);
  }
  p->Attach(this, o->v16());
  o->F1();
  o->F2();
}
