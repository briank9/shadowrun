// STATUS: 90.5% store order: player (+0xc) is stored before the vptr; original stores vptr, mask zero, then player (size dup-4 in ecx reproduced)
// Allocates a 0x14-byte sr::XUISetPlayerExcludedMapsCommand(player, maps) (throws bad_alloc on failure) and
// pushes it onto the global command queue under its critical section. The mask member is zeroed by its own
// ctor, then assigned from the reference (may alias, so the zero store stays).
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
struct Mask { int v; Mask() : v(0) {} };
struct XUICommand : XUICommandData { virtual void vf0(); XUICommand(int t) { type = t; } };
struct XUIPlayerCommand : XUICommand { virtual void vf0(); int player; XUIPlayerCommand(int t, int p) : XUICommand(t) { size = 4; player = p; } };
struct XUISetPlayerExcludedMapsCommand : XUIPlayerCommand { virtual void vf0(); Mask maps;
  XUISetPlayerExcludedMapsCommand(int p, const Mask& m) : XUIPlayerCommand(0xc, p) { maps = m; } };
}

struct ChunkArray { void Push4(void* const& item); };   // 0x73e9a0

struct CommandQueue {
  CRITICAL_SECTION cs;   // +0
  ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;   // 0x1953f58

// FUNCTION: 0073f190
void PostSetPlayerExcludedMaps(int player, const sr::Mask& maps)
{
  void* mem = Mem_AllocWithTlsHeap(0x14, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  sr::XUISetPlayerExcludedMapsCommand* cmd = new (mem) sr::XUISetPlayerExcludedMapsCommand(player, maps);
  CommandQueue* q = g_commandQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4((void*&)cmd);
  LeaveCriticalSection(&q->cs);
}
