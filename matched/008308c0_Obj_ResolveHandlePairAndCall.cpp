// STATUS: MATCH
// DOES: [Objects] Mission script action that fastens a part of one object to a part of another.
// NAME: sr::Action_Model::AttachObjects
struct Obj;
struct Alternate;
struct Vec3 { float x, y, z; };
struct Binding {
  char data[0xb0];
  Binding(void*, Obj*, Obj*, const Vec3&, int, int, const Vec3&, const Vec3&, const Vec3&); // 0x97c5c0
  Binding(void*, Alternate*, Obj*, const Vec3&, int, int, const Vec3&, const Vec3&, const Vec3&); // 0x97c760
  Binding(void*, Obj*, Alternate*, const Vec3&, int, int, const Vec3&, const Vec3&, const Vec3&); // 0x97c690
  Binding(void*, Alternate*, Alternate*, const Vec3&, int, int, const Vec3&, const Vec3&, const Vec3&); // 0x97c830
  static void* operator new(unsigned); // 0x4014fb
  static void operator delete(void*);
};
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) { long* p = Rc(); InterlockedIncrement(p); } }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  bool IsBlank() const;   // 0x466df0
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = *(volatile const unsigned*)&h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Res {
  virtual void v0();
  char pad4[0x5c];
  struct Sub { Obj* Resolve(); } sub;   // +0x60, 0x4ce200
};
struct Provider {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
  virtual void Lookup(WS name, unsigned* a, unsigned* b);   // 0x1b0
  char pad4[0x5c];
  void Add(Binding*); // 0x8e7140
  Res::Sub sub;   // +0x60
};
struct Finder { Provider* Find(Obj* o, int flag); };   // 0x5887e0

struct World { char pad[0x70]; unsigned handle; };
struct Action {
  char pad[0x54];
  World* world;
  char pad58[4];
  Finder finder;
  char pad5d[0x88 - 0x5d];
  WS sourceName, targetName;
  char pad90[0xc0 - 0x90];
  unsigned settings;
  int param1, param2;
  Vec3 v1, v2, v3, position;
  void Obj_ResolveHandlePairAndCall(Provider* target);
};

// FUNCTION: 008308c0
void Action::Obj_ResolveHandlePairAndCall(Provider* target)
{
  const unsigned* h = &world->handle;
  volatile HandleEntry* slot = &g_HandleTable[*h & 0xffff];
  Obj* initial = slot->obj;
  unsigned tag = slot->tag;
  volatile HandleEntry snapshot;
  snapshot.obj = initial;
  snapshot.tag = tag;
  Provider* source = finder.Find(ResolvePre(world->handle), 1);
  Obj* a;
  Alternate* b = 0;
  unsigned lo = 0, hi = 0;
  if (sourceName.IsBlank()) {
    a = source->sub.Resolve();
  } else {
    source->Lookup(sourceName, &lo, &hi);
    a = ResolveMid(&g_HandleTable[lo & 0xffff], lo);
    b = (Alternate*)ResolveMid(&g_HandleTable[hi & 0xffff], hi);
  }

  Obj* c;
  Alternate* d = 0;
  unsigned lo2 = 0, hi2 = 0;
  if (targetName.IsBlank()) {
    c = target->sub.Resolve();
  } else {
    target->Lookup(targetName, &lo2, &hi2);
    c = ResolveMid(&g_HandleTable[lo2 & 0xffff], lo2);
    d = (Alternate*)ResolveMid(&g_HandleTable[hi2 & 0xffff], hi2);
  }

  if (a) {
    if (c)
      target->Add(new Binding(&settings, c, a, position, param1, param2, v1, v2, v3));
    else if (d)
      target->Add(new Binding(&settings, d, a, position, param1, param2, v1, v2, v3));
  } else if (b) {
    if (c)
      target->Add(new Binding(&settings, c, b, position, param1, param2, v1, v2, v3));
    else if (d)
      target->Add(new Binding(&settings, d, b, position, param1, param2, v1, v2, v3));
  }
}
