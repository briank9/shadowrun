// STATUS: MATCH
// DOES: [Network] Tells a player who joins a running match who is a spectator.
// NAME: sr::PlayerSpectatorChange::QueueAll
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

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_pidHeap;

struct Entry {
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
  virtual void v3c(); virtual void v3d();
  virtual bool GetId();   // +0xf8
};

namespace Adept {
struct PlayerIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_pidHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_pidHeap); }
  PlayerIdentifier(Entry* e, bool b);   // 0x949b30
  int d[0x68 / 4];
};
}

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Mgr { char pad_0[0x9c]; char cache[1]; };
extern Mgr* g_mgr;

typedef Adept::PlayerIdentifier* Value;
struct Node { Node* next; Node* prev; Value val; };
struct PidQueue {
  int al;
  Node* head;
  int size;
  CRITICAL_SECTION_ cs;
  Node* Buynode(Node* next, Node* prev, const Value& v);   // 0x723150
  void Incsize(int n);                                     // 0x720f90
  void push_back(const Value& v) {
    Node* pn = head;
    Node* nn = Buynode(pn, pn->prev, v);
    Incsize(1);
    pn->prev = nn;
    nn->prev->next = nn;
  }
  void Add(Value v) {
    EnterCriticalSection(&cs);
    push_back(v);
    LeaveCriticalSection(&cs);
  }
};

// FUNCTION: 0094ff00
void QueueAllPlayerIdentifiers(PidQueue* q)
{
  CacheIter it((Cache*)g_mgr->cache);
  it.Reset();
  for (__declspec(align(8)) Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    q->Add(new Adept::PlayerIdentifier(e, e->GetId()));
  }
}
