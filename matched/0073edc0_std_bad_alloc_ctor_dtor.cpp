// STATUS: MATCH
// DOES: [Menus] Puts a command into the queue: a menu choice with an on or off value.
// NAME: CommandQueue_PostBool
// Allocates a 0x10-byte sr::XUISingleBoolCommand(type, flag, size) (throws bad_alloc on failure) and pushes it onto the
// global command queue under its critical section.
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
struct XUICommand : XUICommandData { virtual void vf0(); XUICommand(int t, int s) { type = t; size = s; } };
struct XUISingleBoolCommand : XUICommand {
  virtual void vf0();
  bool value;
  XUISingleBoolCommand(int t, bool v, int s) : XUICommand(t, s) { value = v; }
};
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;   // 0x1953f58

// FUNCTION: 0073edc0
void PostSingleBoolCommand(int type, bool flag, int size)
{
  void* mem = Mem_AllocWithTlsHeap(0x10, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  sr::XUISingleBoolCommand* cmd = new (mem) sr::XUISingleBoolCommand(type, flag, size);
  CommandQueue* q = g_commandQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4((void*&)cmd);
  LeaveCriticalSection(&q->cs);
}
