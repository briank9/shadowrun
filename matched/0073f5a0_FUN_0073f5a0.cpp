// STATUS: 28.6% register-arg variant (value in ecx), fastcall guess; not solved
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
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
inline void* operator new(unsigned, void* p) { return p; }
struct CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* DAT_011e86d8;
namespace sr {
struct XUICommandData { int type; int size; XUICommandData() { *(volatile int*)&size = 4; } };
struct XUIValBase : XUICommandData { XUIValBase(int v) { type = 0x1b; size = v; } };
struct XUIValCommand : XUIValBase { virtual void vf0(); int value; XUIValCommand(int v) : XUIValBase(v) { value = v; } };
}
struct ChunkArray { void Push4(void* const& item); };
struct CommandQueue { CRITICAL_SECTION cs; ChunkArray arr; };
extern CommandQueue* g_commandQueue;
// FUNCTION: 0073f5a0
void __fastcall PostValCommand(int value)
{
  void* mem = Mem_AllocWithTlsHeap(0x10, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  sr::XUIValCommand* cmd = new (mem) sr::XUIValCommand(value);
  CommandQueue* q = g_commandQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4((void*&)cmd);
  LeaveCriticalSection(&q->cs);
}
