// STATUS: MATCH
// DOES: [Loading] Enters a physics shape under an id in the table of loaded physics shapes.
// NAME: Havok_RegisterShape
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
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
extern "C" { __declspec(dllimport) void __stdcall EnterCriticalSection(void*); __declspec(dllimport) void __stdcall LeaveCriticalSection(void*); }
typedef unsigned __int64 KT;
struct TypeInfo { int pad0; short tracked; short refs; };
struct Res { TypeInfo* t; int b; int c; int n; Res(TypeInfo* x) { t = x; b = 0; n = 0; c = 0; }  static __forceinline void* operator new(unsigned n) { void* p = Mem_AllocWithTlsHeap(n, g_heap); if (!p) throw std::bad_alloc(); return p; } void AddRef() { if (t->tracked) t->refs++; n++; } };
struct State { void SetKey(const KT& k); };
State* __cdecl GetState(TypeInfo* t);
struct Mgr { char map[0xc]; char cs[0x18]; Res*& Slot(const KT& k); 
  __forceinline void Add(const KT& k, Res* p) { EnterCriticalSection(cs); Slot(k) = p; LeaveCriticalSection(cs); } };
extern Mgr* g_mgr;

// FUNCTION: 0061a050
void __cdecl Register(const KT& key, TypeInfo* type) {
    Res* p = new Res(type);
    g_mgr->Add(key, p);
    p->AddRef();
    State* s = GetState(type); s->SetKey(key);
}
