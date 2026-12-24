// STATUS: MATCH
// DOES: [Network] Puts a command into the queue: set the match size a player prefers.
// NAME: CommandQueue_PostMatchSize
// Allocates a 0x14-byte sr::XUISetPlayerMatchSizeCommand(a, b) and pushes it on the global command queue.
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* DAT_011e86d8;

namespace sr {
struct XUICommandData { int type; int size; XUICommandData() { size = 4; } };
struct Val { int v; Val() : v(0) {} };
struct XUICommand : XUICommandData { XUICommand(int t, int s) { size = s; { int& q = type; q = t; } } virtual ~XUICommand(); };
struct XUISetPlayerMatchSizeCommand : XUICommand {
  virtual ~XUISetPlayerMatchSizeCommand();
  int a;
  Val b;
  XUISetPlayerMatchSizeCommand(int x, const Val& y) : XUICommand(0x10, 4) { a = x; b = y; }
};
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;   // 0x1953f58

// FUNCTION: 0073f230
void PostSetPlayerMatchSizeCommand(int a, const sr::Val& b)
{
  void* mem = Mem_AllocWithTlsHeap(0x14, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  sr::XUISetPlayerMatchSizeCommand* cmd = new (mem) sr::XUISetPlayerMatchSizeCommand(a, b);
  CommandQueue* q = g_commandQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4((void*&)cmd);
  LeaveCriticalSection(&q->cs);
}
