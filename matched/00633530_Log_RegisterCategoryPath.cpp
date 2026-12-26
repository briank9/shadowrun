// STATUS: MATCH
// Log_RegisterCategoryPath: log category tree node; finds or creates the child named by the first ':'-separated
// component of path (lower-cased, full name "parent:child"), then recurses on the rest of the path.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Debug] Finds or creates a channel of the network log, such as "network:status".
// NAME: Netlib::LogChannel::FindOrCreate
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned int, const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl _strlwr_s(char*, unsigned int);
struct CRITICAL_SECTION_;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

int __cdecl w_vsprintf_s_00633360(char* buf, const char* fmt, ...);   // 0x633360

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;

struct LogMgr { int pad_0; CRITICAL_SECTION_* cs; };
extern LogMgr* g_logMgr;   // 0x153b588

struct LogNode {
  LogNode* first;          // +0
  LogNode* next;           // +4
  char name[0x100];        // +8
  char full[0x100];        // +0x108
  bool flag;               // +0x208
  int level;               // +0x20c
  LogNode(const char* full, const char* name) throw();   // 0x6333e0
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x52)); }
  static void operator delete(void* p, int) {}
  __forceinline LogNode* Find(const char* path, unsigned int len) {
    for (LogNode* c = first; c; c = c->next)
      if (strncmp(c->name, path, len) == 0 && c->name[len] == 0)
        return c;
    return 0;
  }
  LogNode* Register(const char* path, LogNode* parent);
};

// FUNCTION: 00633530
LogNode* LogNode::Register(const char* path, LogNode* parent) {
  const char* rest = path;
  while (*rest && *rest != ':') rest++;
  unsigned int len = strnlen(path, 0x7fffffff) - strnlen(rest, 0x7fffffff);
  EnterCriticalSection(g_logMgr->cs);
  LogNode* n = Find(path, len);
  if (!n) {
    char name[0x100] = "";
    char full[0x100] = "";
    strncpy_s(name, 0x100, path, len);
    _strlwr_s(name, 0x100);
    if (strnlen(this->full, 0x7fffffff) > 0)
      w_vsprintf_s_00633360(full, "%s:%s", this->full, name);
    else
      strncpy_s(full, 0x100, name, 0x100);
    LogNode* c = new LogNode(full, name);
    c->next = first;
    c->flag = true;
    c->level = parent->level;
    n = c;
    first = c;
  }
  LeaveCriticalSection(g_logMgr->cs);
  while (*rest && *rest == ':') rest++;
  if (*rest)
    return n->Register(rest, n);
  return n;
}
