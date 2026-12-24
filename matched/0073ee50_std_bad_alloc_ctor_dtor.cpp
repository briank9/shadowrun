// STATUS: MATCH
// DOES: [Menus] Puts a command into the queue: a menu choice with a number; the kind of choice decides which of the two queues is used.
// NAME: CommandQueue_PostInt
// Allocates a 0x10-byte sr::XUISingleIntCommand(type, a, size) (throws bad_alloc on failure) and pushes it onto one of
// two global command queues (types 0x18/0x1a/0x25-0x27 use the second) under its critical section.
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
struct XUISingleIntCommand : XUICommand {
  virtual void vf0();
  int a;
  XUISingleIntCommand(int t, int x, int s) : XUICommand(t, s) { a = x; }
};
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;    // 0x1953f58
extern CommandQueue* g_commandQueue2;   // 0x1953f5c

inline void Post(CommandQueue* q, void* p) { EnterCriticalSection(&q->cs); q->arr.Push4(p); LeaveCriticalSection(&q->cs); }

// FUNCTION: 0073ee50
void PostSingleIntCommand(int type, int a, int size)
{
  CommandQueue* q;
  switch (type) {
  case 0x18: case 0x1a: case 0x25: case 0x26: case 0x27:
    q = g_commandQueue2;
    break;
  default:
    q = g_commandQueue;
    break;
  }
  void* mem = Mem_AllocWithTlsHeap(0x10, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  sr::XUISingleIntCommand* cmd = new (mem) sr::XUISingleIntCommand(type, a, size);
  Post(q, cmd);
}
