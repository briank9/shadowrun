// STATUS: MATCH
// DOES: [Objects] Takes an object from its present place and lets the sector map sort it in.
// NAME: Adept::World::MoveObjectToSectorMap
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
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Detach(Obj* o);          // 0x3c
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual void Attach(Obj* o);          // 0x8c
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41();
  virtual void Changed();               // 0xa8
  int pad_4[3];
  unsigned owner;                       // +0x10
  int pad_14[(0x60 - 0x14) / 4];
  unsigned entry;                       // +0x60
};

struct Container {
  char pad_0[0x9c];
  unsigned handle;                      // +0x9c
  void SwitchIdEntries(Obj* item);
};

// FUNCTION: 004f1a50
void Container::SwitchIdEntries(Obj* item) {
  Obj* e = Resolve(&g_HandleTable[item->entry & 0xffff], item->entry);
  Obj* from = Resolve(&g_HandleTable[e->owner & 0xffff], e->owner);
  Obj* to = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (from != to) {
    from->Detach(e);
    to->Attach(item);
    item->Changed();
  }
}
