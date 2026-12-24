// STATUS: MATCH
// DOES: [Network] Puts a command into the queue: join a match by its address.
// NAME: CommandQueue_PostJoinServer_Address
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

namespace Netlib {
struct KeyPair {
  int d[0x13c/4];
  KeyPair(int a, int b);
};
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;   // 0x1953f58

// FUNCTION: 0073f080
void PostKeyPair(int a, int b)
{
  void* mem = Mem_AllocWithTlsHeap(0x13c, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  Netlib::KeyPair* cmd = new (mem) Netlib::KeyPair(a, b);
  CommandQueue* q = g_commandQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4((void*&)cmd);
  LeaveCriticalSection(&q->cs);
}
