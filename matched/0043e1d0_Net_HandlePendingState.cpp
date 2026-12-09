// STATUS: 98.9% case 2 only: f4/&w get eax/ecx instead of ecx/eax (register naming; Notify by-value WString wrapper fixed case 1)
#include <string.h>
#pragma intrinsic(wcscmp)

struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  WString(const WString& o);
  ~WString() throw();          // 0x40114f
};

struct UserIdentifierData {
  int name[0x11];
  unsigned lo;
  unsigned hi;
};
struct UserIdentifier : UserIdentifierData {
  virtual void Dummy();
  UserIdentifier(unsigned a, unsigned b);   // 0x408940
};

struct SessEntry { unsigned a; unsigned b; char pad[0x48]; };
extern SessEntry g_sessEntries[];   // 0x11e13d8
struct Session { char pad[0x10]; int idx; };
extern Session* g_session;          // 0x11e4a40
extern int g_sessionCount;          // 0x11e116c
extern wchar_t g_sessionName[];     // 0x11e1182
extern char g_flag;                 // 0x11b63f0
struct Mgr { char pad[0x20]; unsigned user; };
extern Mgr* g_mgr;                  // 0x1279fd8
struct LocalUser { char pad[0x58]; wchar_t name[1]; const wchar_t* Name() const { return name; } };
extern LocalUser* g_localUsers[4];  // 0x153cdc0

inline const wchar_t* LocalUserName(Mgr* m) { if (m->user < 4) return g_localUsers[*(volatile unsigned*)&m->user]->Name(); return 0; }
void PostCommand(int a, int b, int c, void* d);                   // 0x73f7b0
void UserIdentifier_Create(int a, unsigned idx, UserIdentifier* c); // 0x73f880
void Wrap_ErrCode0xA();
__forceinline void Notify(int a, WString s) { PostCommand(a, 0x17, 0, &s); }                                           // 0x712b40
extern "C" void __stdcall XuiDestroy(int h) throw();                      // 0xb809bb

struct NetPending {
  int pad_0;
  int f4;
  char pad_8[0x78];
  int state;    // 0x80
  int handle;   // 0x84
  void HandlePendingState(bool b);
};

// FUNCTION: 0043e1d0 ?HandlePendingState@NetPending@@QAEX_N@Z
void NetPending::HandlePendingState(bool b)
{
  if (b) {
    Session* s = g_session;
    if (s->idx != -1 && s->idx < g_sessionCount) {
      Mgr* m = g_mgr;
      const wchar_t* name = LocalUserName(m);
      if (name != 0 && (state == 2 || state == 3)) {
        if (wcscmp(g_sessionName, name) == 0 && g_flag)
          return;
      }
      switch (state) {
      case 3:
        Wrap_ErrCode0xA();
        break;
      case 2: {
        Notify(f4, WString(g_sessionName));
        if (handle) XuiDestroy(handle);
        handle = 0;
        return;
      }
      case 1: {
        unsigned u = m->user;
        if (u < 4) {
          UserIdentifier id(g_sessEntries[s->idx].a, g_sessEntries[s->idx].b);
          UserIdentifier_Create(0x11, u, &id);
        }
        break;
      }
      }
    }
  }
  state = 0;
  if (handle) XuiDestroy(handle);
  handle = 0;
}
