// STATUS: MATCH
// DOES: [Network] Orders a player to be removed from the own copy of the LIVE session.
// NAME: MirroredSession::RemovePlayer
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* g_mirLog;                // 0x193e3d0

__forceinline LogSlot* MirLog()
{
  LogSlot* s = g_mirLog;
  if (s == 0) {
    CritSect_EnterAddRef();
    s = g_mirLog;
    if (s == 0) {
      static LogSlot s_slot(3, "MirroredSession");
      s = &s_slot;
      g_mirLog = s;
    }
    CritSection_ReleaseRef();
  }
  return s;
}

struct Player {
  char name[1];
  virtual void Refresh();
  const char* Name() { if (name[0] == 0) Refresh(); return name; }
};

struct Node {
  int d[0x58/4];
  Node(Player* p, bool mode) throw();
  static void operator delete(void* p, MemTag) {}
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x67)); }
};

struct Pool {
  char pad_0[0x1c];
  int count;          // +0x1c
  char pad_20[0x34];
  int mode;           // +0x54
  void PushImpl(Node* const& n);
  void Push(Node* n) { PushImpl(n); }
  __forceinline void Add(Player* p) { Node* n = new Node(p, true); Node* t = n; PushImpl(t); }
  bool Used() const { return count != 0 || mode == 1; }
};

struct MirroredSession {
  char pad_0[0x80];
  Pool pool;          // +0x80
  void RemovePlayer(Player* p);
};

// FUNCTION: 00686ba0
void MirroredSession::RemovePlayer(Player* p)
{
  if (pool.Used()) {
    pool.Add(p);
    return;
  }
  LogSlot* s = MirLog();
  if (s->Enabled()) Log_PrintFormatted(s, "RemovePlayer [%s] when JoinLeaveProcess is not running", p->Name());
}
