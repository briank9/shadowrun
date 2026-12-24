// STATUS: MATCH
// DOES: [Effects] Puts both graphics parts of an effect into the right part of the map.
// NAME: PixelStorm::Event::ApplyPlacementMarks
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Attach(int key);   // 0x38
  virtual void Detach(int key);   // 0x3c
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37();
  virtual Listener* GetListener();   // 0x98
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct HandleRef {
  int ResolveObject();
};

struct Entity : Obj {
  void vf2E(int a, int b);
};

struct Event : Entity {
  char pad_4[0x5c];
  HandleRef ref;        // 0x60
  char pad_61[0x5f];
  unsigned handle;      // 0xc0
  Listener* Lookup(int key);
  int FindAncestor();
  Listener* vf2E(int a, int b);
};

// FUNCTION: 006a9460
Listener* Event::vf2E(int a, int b) {
  Entity::vf2E(a, b);
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) {
    Listener* l = o->GetListener();
    int key = ref.ResolveObject();
    Listener* cur = Lookup(key);
    if (l && l != cur) {
      if (cur) cur->Detach(key);
      l->Attach(key);
    }
  }
  Listener* l = GetListener();
  int key = FindAncestor();
  if (key && l) {
    Listener* cur = Lookup(key);
    if (l != cur) {
      if (cur) cur->Detach(key);
      l->Attach(key);
    }
  }
  return l;
}
