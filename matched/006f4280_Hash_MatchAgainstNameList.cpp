// STATUS: MATCH
// DOES: [Network] Dedicated server: prints in the server console that a known player has joined or left and brings the server list up to date.
// NAME: sr::DSManager::OnPlayerJoinedOrLeft
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
#include <stdarg.h>
#pragma intrinsic(memcmp)

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  const wchar_t* Data() const { return s; }
  int Length() const { return (int)wcsnlen(Data(), 0x7fffffff); }
  void Assign(const wchar_t* p);   // 0x467320
  WS(const wchar_t* p) { Assign(p); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
};

struct Obj {
  int d[11];
  Obj();    // 0x586510
  ~Obj();   // 0x5865e0
  void Set(const WS& s);  // 0x585fa0
};

struct ObjVec {
  int al;
  Obj* first;
  Obj* last;
  Obj* end;
  ObjVec() : first(0), last(0), end(0) {}
  __forceinline ~ObjVec() {
    if (first) {
      Obj* stop = last;
      for (Obj* p = first; p != stop; ++p)
        p->~Obj();
      Mem_FreeOrRelease(first, DAT_011e86d8);
    }
  }
  void push_back(const Obj& o);  // 0x5a7fd0
};

struct Coded { int value; const wchar_t* Decode(); };  // 0x4ea990
struct Profile { char pad_0[0x378]; Coded joined, left; };
struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual Profile* GetProfile();
};
extern Svc* g_svc;            // 0x1277b7c

WS __cdecl Text_ExpandTimeTokens(const WS& s, ObjVec& v, int flags);   // 0x588f90

struct Console;
void __cdecl Console_WriteLineW(void* c, const wchar_t* fmt, ...) throw();   // 0x6eecb0

extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(
    wchar_t*, unsigned, const wchar_t*, void*, va_list);
static __declspec(noinline) void Format(wchar_t* target, unsigned size, const wchar_t* fmt, ...) {
  va_list args;
  va_start(args, fmt);
  _vswprintf_c_l(target, size, fmt, 0, args);
  va_end(args);
}

struct Id { unsigned lo, hi; };
struct Player {
  char pad_0[0x48];
  Id id;
};
struct Digest {
  unsigned d0, d1, d2, d3, d4, d5, d6, d7;
};
void Crypto_DeriveKey32(const void*, unsigned, Digest*);
struct Service {
  void SetFlag(bool);
};
extern Service g_service;

struct Console {
  int field_0;
  wchar_t (*names)[32];
  int field_8;
  struct Hashes {
    WS* ptr;
    WS& operator[](int i) const { return ptr[i]; }
  } hashes;
  int count;
  char pad_14[0x324 - 0x14];
  int state;
  char pad_328[0x348 - 0x328];
  double time, lastTime;
  void Hash_MatchAgainstNameList(const Player* player, bool joined);
  __forceinline void Print(const wchar_t* s) { Console_WriteLineW(this, L"%s", s); }
};

// FUNCTION: 006f4280
void Console::Hash_MatchAgainstNameList(const Player* player, bool joined)
{
  Profile* profile = g_svc->GetProfile();
  lastTime = time;
  state = 8;
  g_service.SetFlag(false);

  wchar_t hash[65];
  memset(hash, 0, sizeof(hash));
  {
    Id id = player->id;
    Digest d;
    Crypto_DeriveKey32(&id, sizeof(id), &d);
    Format(hash, 64, L"%08x%08x%08x%08x%08x%08x%08x%08x",
           d.d0, d.d1, d.d2, d.d3, d.d4, d.d5, d.d6, d.d7);
  }

  for (int i = 0; i < count; ++i) {
    int len = hashes[i].Length();
    if (len > 64) len = 64;
    if (memcmp(hashes[i].s, hash, len * sizeof(wchar_t)) == 0) {
      ObjVec v;
      v.push_back(Obj());
      v.first->Set(WS(names[i]));
      if (joined)
        Print(Text_ExpandTimeTokens(WS(profile->joined.Decode()), v, 0).s);
      else
        Print(Text_ExpandTimeTokens(WS(profile->left.Decode()), v, 0).s);
      break;
    }
  }
}
