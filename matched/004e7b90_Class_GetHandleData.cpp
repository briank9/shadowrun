// STATUS: 51.5% (score with tools/match/ltcg.py; LTCG + in-file operator+ keeps a/b in ebp/esi). Left: AddRef reg eax/edx, state-0 store scheduling, push &a not tail-merged before je (5-byte shift = rest)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  bool IsBlank() const;   // 0x466df0
};
void Ws_Concat(WS* r, const char* a, const void* b);
void Ws_Concat2(WS* r, const char* a, const char* b);
__declspec(noinline) WS operator+(const WS& a, const wchar_t* b) { WS r; Ws_Concat(&r, a.s, b); return r; }   // 0x46a300
__declspec(noinline) WS operator+(const WS& a, const WS& b) { WS r; Ws_Concat2(&r, a.s, b.s); return r; }      // 0x46a2d0
extern const wchar_t g_sep[];                   // 0xf1fdc0

struct Obj { char pad[0x2c]; WS a; WS b; WS c; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Class {
  char pad[0x24];
  unsigned* handles;   // +0x24
  WS GetHandleData(int i);
};

// FUNCTION: 004e7b90
WS Class::GetHandleData(int i)
{
  const unsigned& h = handles[i];
  Obj* o = ResolvePre(&g_HandleTable[h & 0xffff], h);
  WS a(o->a);
  WS b(o->b);
  WS c(o->c);
  if (c.IsBlank()) return a + g_sep + b;
  return a + g_sep + b + g_sep + c;
}
