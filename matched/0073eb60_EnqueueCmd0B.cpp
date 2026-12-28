// STATUS: MATCH
// FUNCTION: 0073eb60
// COMPILER: 1400
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Orders a message box: puts a sr::XUIMessageBoxCommand with a number and four switches into the queue of the menus.
// NAME: XUI_QueueMessageBoxCommand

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
struct Val { int v; Val() : v(0) {} };
struct XUICommand : XUICommandData {
  XUICommand(int t, int s) { size = s; { int& q = type; q = t; } }
  virtual ~XUICommand();
};
struct Cmd0B : XUICommand {
  virtual ~Cmd0B();
  int f0c;
  Val f10;
  bool f14;
  unsigned char pad15[3];
  int f18;
  Val f1c;
  bool f20;
  bool f21;
  bool f22;
  Cmd0B(int a1, bool a2, bool a3, bool a4, bool a5)
      : XUICommand(0xb, 4) {
    f0c = a1;
    f14 = a2;
    f20 = a3;
    f21 = a4;
    f22 = a5;
  }
};
}

struct ChunkArray { void Push4(void* const& item); };
struct CommandQueue {
  CRITICAL_SECTION cs;
  ChunkArray arr;
};
extern CommandQueue* g_cmdQueue;

void __cdecl EnqueueCmd0B(int a1, bool a2, bool a3, bool a4, bool a5) {
  void* mem = Mem_AllocWithTlsHeap(0x24, DAT_011e86d8);
  if (!mem) throw std::bad_alloc();
  void* cmd = new (mem) sr::Cmd0B(a1, a2, a3, a4, a5);
  CommandQueue* q = g_cmdQueue;
  EnterCriticalSection(&q->cs);
  q->arr.Push4(cmd);
  LeaveCriticalSection(&q->cs);
}
