// STATUS: MATCH
// DOES: [Network] Shows an effect at a place when another machine ordered it.
// NAME: NetHandle_EffectOrder
// "Effect ordered" handler: serialize team (u64) + 4x3 matrix, then create and post an OrderFormsrEvent.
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
void __cdecl Spew_WriteRecord(int level, int channel, int extra, const char* fmt, ...);  // 0x4f61f0
extern int g_effectSpew;                                            // 0x1942c94

struct Bitstream {
  virtual ~Bitstream();
  int mode;                                           // +4
  void ReadU64(unsigned __int64* v);                  // 0x67a0b0
  void WriteU64(unsigned __int64* v);                 // 0x67a0a0
  void Read12(void* p);                               // 0x67a2b0
  void Write12(void* p);                              // 0x67a220
};

extern unsigned __int64 g_NoTeam;                   // 0x1277b08
struct Kind { int v; };
void __cdecl Order_Callback();                      // 0x7fc340
struct __declspec(align(16)) Mat { int m[12]; };

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  char pad_4[0xfc];
  OrderFormsrEvent(const unsigned __int64& team, const Kind& kind, int n, int a, const Mat* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 00722e20
void __cdecl Effect_OnOrdered(int a, int b, Bitstream* s) {
  Spew_WriteRecord(0, g_effectSpew, b, "Effect ordered");
  unsigned __int64 team = 0;
  if (s->mode == 2) s->ReadU64(&team); else s->WriteU64(&team);
  Mat m;
  if (s->mode == 2) s->Read12(&m); else s->Write12(&m);
  if (team != g_NoTeam) {
    Kind kind;
    kind.v = 3;
    OrderFormsrEvent* ev = new OrderFormsrEvent(team, kind, 3, 0, &m, 0, 0, Order_Callback);
    ev->Post();
  }
}
