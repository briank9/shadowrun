// STATUS: MATCH
// DOES: [Menus] Puts a command into the queue: show a message box with a given text and a number that tells what the answer is for.
// NAME: CommandQueue_PostMessageBoxWithId
// Allocates a 0x24-byte sr::XUIMessageBoxCommand(z, text, a, b, c, d, e) (throws bad_alloc on failure) and pushes it
// onto the global command queue under its critical section.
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

struct CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

namespace sr {
struct XUIMessageBoxCommand {
  char data[0x24];
  XUIMessageBoxCommand(int z, const wchar_t* text, int a, bool b, bool c, bool d, bool e);   // 0x73e080
  void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
  void Push(void* v) {   // 0x73eb30 inlined
    EnterCriticalSection(&cs);
    arr.Push4(v);
    LeaveCriticalSection(&cs);
  }
};
extern CommandQueue* g_commandQueue;   // 0x1953f5c

// FUNCTION: 0073ece0
void PostMessageBoxCommand2(int z, const wchar_t* text, int a, bool b, bool c, bool d, bool e)
{
  g_commandQueue->Push(new sr::XUIMessageBoxCommand(z, text, a, b, c, d, e));
}
