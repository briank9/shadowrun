// STATUS: MATCH
// DOES: [AI] Finds the list of orders that a mission script action names, also with the name of the script put in front of it, and remembers it.
// NAME: sr::Action_Obey::GetCommandList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_11e86d8;

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_11e86d8); }
  bool IsEmpty() const;               // 0x466dc0
  void Assign(const wchar_t* p);      // 0x4012a8
  void Append(const wchar_t* p);      // 0x4010fa
};
extern const wchar_t g_suffix[];

struct Type { bool IsA(void* t); };   // 0x488ca0
extern void* g_wantedType;
struct Obj { int f0; unsigned handle; Type* type; };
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

struct Registry { Obj* Find(const WS& name, bool create); }; // 0x4b7160
extern Registry* g_registry;

struct Named { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual const wchar_t* GetName(); };
struct NameTable { Named* Get(); };   // 0x4807b0
struct World { char pad[0x70]; NameTable names; };

struct Holder {
  char pad[0x54];
  World* world;     // 0x54
  unsigned handle;  // 0x58
  WS name;          // 0x5c
  Obj* ResolveOrCreate();
};

// FUNCTION: 0082f510
Obj* Holder::ResolveOrCreate()
{
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) return o;
  WS* n = &name;
  if (n->IsEmpty()) return 0;
  o = g_registry->Find(*n, false);
  if (!o || !o->type->IsA(g_wantedType)) {
    WS s;
    s.Assign(world->names.Get()->GetName());
    s.Append(g_suffix);
    s.Append(n->s);
    o = g_registry->Find(s, true);
  }
  if (o)
    handle = o->handle;
  else
    handle = 0;
  return o;
}
