// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Seals a minion to its caster and target for a limited time.
// NAME: sr::Minion::SealMinion
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                                // 0x1942e4c

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Endpoint { Obj* Get(); };
struct Obj {
  char pad[0xf90];
  Endpoint endpoint;
};
struct Node {
  char pad[0x454];
  Vec3 position;
  void SetEndpoints(Obj*, Obj*);
};
struct Ref {
  unsigned id;
  Node* Get();
  Obj* Resolve() const { return ResolveMid(&g_HandleTable[id & 0xffff], id); }
};
struct Request {
  char pad[0x64];
  bool linked;
  char pad65[3];
  int options[7];
  Ref target;
  Vec3 position;
};
struct Minion {
  virtual void v00();  virtual void v01();  virtual void v02();  virtual void v03();
  virtual void v04();  virtual void v05();  virtual void v06();  virtual void v07();
  virtual void v08();  virtual void v09();  virtual void v0A();  virtual void v0B();
  virtual void v0C();  virtual void v0D();  virtual void v0E();  virtual void v0F();
  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();
  virtual void v14();  virtual void v15();  virtual void v16();  virtual void v17();
  virtual void v18();  virtual void v19();  virtual void v1A();  virtual void v1B();
  virtual void v1C();  virtual void v1D();  virtual void v1E();  virtual void v1F();
  virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();
  virtual void v24();  virtual void v25();  virtual void v26();  virtual void v27();
  virtual void v28();  virtual void v29();  virtual void v2A();  virtual void v2B();
  virtual void v2C();  virtual void v2D();  virtual void v2E();  virtual void v2F();
  virtual void v30();  virtual void v31();  virtual void v32();  virtual void v33();
  virtual void v34();  virtual void v35();  virtual void v36();  virtual void v37();
  virtual void v38();  virtual void v39();  virtual void v3A();  virtual void v3B();
  virtual void SetOptions(int*);
  char pad04[0x80]; Ref ref; char pad88[0xbb8 - 0x88]; bool active; float duration;
};
struct Manager {
  virtual void v00();  virtual void v01();  virtual void v02();  virtual void v03();
  virtual void v04();  virtual void v05();  virtual void v06();  virtual void v07();
  virtual void v08();  virtual void v09();  virtual void v0A();  virtual void v0B();
  virtual void v0C();  virtual void v0D();  virtual void v0E();  virtual void v0F();
  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();
  virtual void v14();  virtual void v15();  virtual void v16();  virtual void v17();
  virtual void v18();  virtual void v19();  virtual void v1A();  virtual void v1B();
  virtual void v1C();  virtual void v1D();  virtual void v1E();  virtual void v1F();
  virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();
  virtual void v24();  virtual void v25();  virtual void v26();  virtual void v27();
  virtual void v28();  virtual void v29();  virtual void v2A();  virtual void v2B();
  virtual void v2C();  virtual void v2D();  virtual void v2E();  virtual void v2F();
  virtual void v30();  virtual void v31();  virtual void v32();  virtual void v33();
  virtual void v34();  virtual void v35();  virtual void v36();  virtual void v37();
  virtual void v38();  virtual void v39();  virtual void v3A();  virtual void v3B();
  virtual void v3C();  virtual void v3D();  virtual void v3E();  virtual void v3F();
  virtual void v40();  virtual void v41();  virtual void v42();  virtual void v43();
  virtual void v44();  virtual void v45();  virtual void v46();  virtual void v47();
  virtual void v48();  virtual void v49();  virtual void v4A();  virtual void v4B();
  virtual void v4C();  virtual void v4D();  virtual void v4E();  virtual void v4F();
  virtual void v50();  virtual void v51();  virtual void v52();  virtual void v53();
  virtual void v54();  virtual void v55();  virtual void v56();  virtual void v57();
  virtual void v58();  virtual void v59();  virtual void v5A();  virtual void v5B();
  virtual void v5C();  virtual void v5D();  virtual void v5E();  virtual void v5F();
  virtual void v60();  virtual void v61();  virtual void v62();  virtual void v63();
  virtual void v64();  virtual void v65();  virtual void v66();  virtual void v67();
  virtual void v68();  virtual void v69();  virtual void v6A();  virtual void v6B();
  virtual void v6C();  virtual void v6D();  virtual void v6E();  virtual void v6F();
  virtual void v70();  virtual void v71();  virtual void v72();  virtual void v73();
  virtual void v74();  virtual void v75();  virtual void v76();  virtual void v77();
  virtual void v78();  virtual void v79();  virtual void v7A();  virtual void v7B();
  virtual void v7C();  virtual void v7D();  virtual void v7E();  virtual void v7F();
  virtual void v80();  virtual void v81();  virtual void v82();  virtual void v83();
  virtual void v84();  virtual void v85();  virtual void v86();  virtual void v87();
  virtual void v88();  virtual void v89();  virtual void v8A();  virtual void v8B();
  virtual void v8C();  virtual void v8D();  virtual void v8E();  virtual void v8F();
  virtual void v90();  virtual void v91();  virtual void v92();  virtual void v93();
  virtual bool HasTime(); virtual float GetTime();
};
struct Dispatcher {
  virtual void v00();  virtual void v01();  virtual void v02();  virtual void v03();
  virtual void v04();  virtual void v05();  virtual void v06();  virtual void v07();
  virtual void v08();  virtual void v09();  virtual void v0A();  virtual void v0B();
  virtual void v0C();  virtual void v0D();  virtual void v0E();  virtual void v0F();
  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();
  virtual int Handle();
  char pad04[0x34]; Ref ref;
};
struct MinionSealChange {
  int data[8];
  MinionSealChange(Obj*, Minion*, Obj*, Vec3*);
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct World {
  char pad[0x10d];
  bool active;
  void Queue(MinionSealChange*);
  void Apply(Obj*, int, Minion*, int);
};
extern World* g_world;
extern Manager* g_manager;

// FUNCTION: 0087a2d0
bool SealMinion(Request* request, Minion* minion, Dispatcher* dispatcher) {
  Ref* ref = &minion->ref;
  volatile HandleEntry& entry = g_HandleTable[ref->id & 0xffff];
  volatile HandleEntry prior;
  Obj* old = entry.obj;
  unsigned tag = entry.tag;
  prior.obj = old;
  prior.tag = tag;
  Manager* manager = g_manager;
  World* world = g_world;
  Obj* source = dispatcher->ref.Resolve();
  minion->SetOptions(request->options);
  if (manager->HasTime()) {
    float t = manager->GetTime();
    minion->active = true;
    minion->duration = t;
  }
  Obj* resolved = request->target.Resolve();
  Obj* target = 0;
  if (resolved) target = resolved;
  world->Queue(new MinionSealChange(source, minion, target, &request->position));
  if (world->active) {
    world->Apply(source, dispatcher->Handle(), minion, 1);
    if (request->linked) {
      Node* node = ref->Get();
      node->SetEndpoints(target, target->endpoint.Get());
    }
    else
      ref->Get()->position = request->position;
  }
  return true;
}
