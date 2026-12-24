// STATUS: MATCH
// DOES: [Network] Puts a command into the queue: set the maps a player does not want to play.
// NAME: CommandQueue_PostExcludedMaps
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
struct XUICommandData { int type; int size; XUICommandData() { size = 4; } };
struct Mask { int v; Mask() : v(0) {} };
struct XUICommand : XUICommandData {
  XUICommand(int t, int s) { size = s; { int& q = type; q = t; } }
  virtual ~XUICommand();
};
struct XUISetPlayerExcludedMapsCommand : XUICommand {
  virtual ~XUISetPlayerExcludedMapsCommand();
  int player;
  Mask maps;
  XUISetPlayerExcludedMapsCommand(int p, const Mask& m) : XUICommand(0xc, 4) { player = p; maps = m; }
};
}

struct ChunkArray { void Push4(void* const& item); };

struct CommandQueue {
  CRITICAL_SECTION cs;
  ChunkArray arr;
};
extern CommandQueue* g_commandQueue;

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
