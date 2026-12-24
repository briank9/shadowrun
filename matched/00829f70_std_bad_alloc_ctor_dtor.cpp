// STATUS: MATCH
// DOES: [Effects] Starts the effect of a mission script action on an object, on a named part of it if there is one.
// NAME: sr::Action_Effect::StartOnObject
// Member that builds an OrderFormsrEvent for this object (sister of 007fc890), stores it at +0x9c.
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

struct Pair { int a, b; };
struct Kind { int v; };
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
struct Mat { int m[12]; };

struct TreeNode { char IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_treeRoot;                           // 0x1279f44

struct WS { char* s; bool IsBlank(); };           // 0x466df0
struct IdObj { int pad; int id; };

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
  virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
  virtual void v69();
  virtual IdObj* FindByName(const WS& name);       // +0x1a8
  int pad_4;
  TreeNode* node;                                  // +0x08
  char pad_c[0x80 - 0xc];
  int color;                                       // +0x80
  Kind MakeKind();                                 // 0x611c90
};

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7();
  virtual void Init(Obj* a, Obj* b, int c, int d);
  char pad_4[0x14];
  void* owner;                                     // +0x18
  void (__cdecl* done)();                          // +0x1c
  char pad_20[0x4c];
  int srcId;                                       // +0x6c
  char pad_70[0x14];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

void __cdecl OnFormDone();                         // 0x829f40

struct Owner {
  char pad_0[0x58];
  Pair team;                                       // +0x58
  WS name;                                         // +0x60
  char pad_64[0x90 - 0x64];
  unsigned char flag;                              // +0x90
  char pad_91[0x99 - 0x91];
  bool started;                                    // +0x99
  char pad_9a[2];
  OrderFormsrEvent* ev;                            // +0x9c
  void Start(Obj* obj);
};

// FUNCTION: 00829f70
void Owner::Start(Obj* obj) {
  Kind kind;
  kind.v = 3;
  if (obj->node->IsAncestorOf(g_treeRoot)) kind = obj->MakeKind();
  OrderFormsrEvent* e = new OrderFormsrEvent(team, kind, 3, 0, 0, 0, 0, Entity_CloneFromTemplate);
  e->Init(obj, obj, flag, 0);
  e->color = obj->color;
  if (!name.IsBlank()) {
    IdObj* o = obj->FindByName(name);
    if (o) e->srcId = o->id; else e->srcId = 0;
  }
  e->done = OnFormDone;
  e->owner = this;
  e->Post();
  ev = e;
  started = true;
}
