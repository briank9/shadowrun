// STATUS: MATCH
// DOES: [Magic] Creates the Tree of Life object in the world, announces it with an event, names it after its owner and, in a network game, sends it to the other players.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t* text);                  // 0x467320
    long* Rc() const { return (long*)((char*)s - 4); }
    __forceinline ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline Obj* Resolve() const {
    HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
  Obj* Get();                                 // 0x71ea70
};

struct OwnerRef {
  unsigned h;
  Obj* Get();                                 // 0x4f1460
};

struct Obj {
  char pad[0x84];
  OwnerRef owner;
  char rest[0xf8 - 0x88];
  int definition;
};

struct Tag { unsigned value; Tag(unsigned n); }; // 0x4e8df0
struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual WS* GetName();                       // +0x20
    virtual void v09(); virtual void SetName(const WS& name); virtual void v0b();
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
    virtual bool IsNetworked();                  // +0xe0
    virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void SetTag(const Tag& tag);
    unsigned short id;                         // +4
};
struct Factory {
  Entity* Create(int* definition, int a, int b, int c); // 0x4f2450
};
extern Factory* g_factory;

struct Event {
  struct Values { int a, b; };
  int pad, type;
  Values values;
  unsigned short id;
};
struct Dispatcher {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void vc(); virtual void vd(); virtual void Dispatch(Event* event);
};
extern Dispatcher* g_dispatch;
extern Event* g_event;
inline Event* MakeCreatedEvent(unsigned short id, int a, int b)   // like 0x86e260
{
  Event* ev = g_event;
  ev->values.a = 0; ev->values.b = 0;            // FILLER: two dropped stores; they keep the shared zero in ebx, next to the zeros of the struct copy below (a guess, the original line is unknown)
  ev->type = 0x1b;
  Event::Values values = { a, b };
  ev->values = values;
  ev->id = id;
  return ev;
}
struct GameState {
  char pad[0x10d];
  bool enabled;
  void Send(Obj* o, int type, Entity* e, int flag); // 0x726830
};
extern GameState* g_game;
void Format_PlayerNameUnique(WS* out, const WS& prefix, Obj* o); // 0x5c7e50

namespace sr {
struct TreeOfLife {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int Type();
  char pad_4[0x18];
  unsigned hRef;
  char pad_20[0x18];
  Handle source;
  void vf37(int a, int b, int c, int d);
};

// FUNCTION: 0086e480
void TreeOfLife::vf37(int a, int b, int, int)
{
  Obj* def = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  Factory* factory = g_factory;
  Entity* e = factory->Create(&def->definition, a, b, 1);
  Tag tag(0xfd);
  e->SetTag(tag);
  Obj* o = source.Resolve();
  Dispatcher* dispatch = g_dispatch;
  if (dispatch)
    dispatch->Dispatch(MakeCreatedEvent(e->id, 0, 0));
  GameState* g = g_game;
  if (g->enabled) {
    WS name;
    Format_PlayerNameUnique(&name, L"tree", o->owner.Get());
    e->SetName(name);
    Obj* parent = source.Get();
    g->Send(parent, Type(), e, 1);
  }
}
}
