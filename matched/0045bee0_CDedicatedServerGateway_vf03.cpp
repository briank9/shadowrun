// STATUS: 65.1% every instruction and register is right; only one jump target differs: the null-string branch goes to the h test (short jump, 4 bytes less), in the original straight to return 0
// DOES: [Network] Handles the buttons of the dedicated server screen: back, join with the typed name, and add or remove the server from the list.
// NOTE: the dead call Debug_Print(&h) is a no-code knob that keeps h in memory; without it h and the constant 1 take ebx/ebp (21%). The compiler then does not follow the known h == 1
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void* Heap() { return DAT_011e86d8; }
inline void Free(void* p) { Mem_FreeOrRelease(p, Heap()); }
struct WS {
  wchar_t* s;
  WS(const wchar_t* p);   // 0x467320
  long* Rc() const { return (long*)((char*)s - 4); }
  __forceinline ~WS() throw() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  void Normalize();       // 0x468f90
};
bool operator!=(const WS& a, const wchar_t* b);   // 0x429800

struct E16 {
  int a, b; WS c; int d;
  ~E16() throw();         // 0x45b7b0
};
E16 MakeE16(int a, int b, const WS& c);           // 0x45be70

struct Mode { int v; Mode(int x) : v(x) {} Mode(const Mode& o) : v(o.v) {} };
void RaceIdentifier_Start(Mode mode, int a2, int a3, int a4, int a5);   // 0x713e40
void PostKeyPair(const int& a, const int& b, const WS& c, const WS& d, bool e);   // 0x73f100
void Net_Error(void* scene, int code);            // 0x73f630
wchar_t* Query_GetName(int h);                    // 0x45b6a0

struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n) throw();
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data { int f0; };
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m) throw();
static __declspec(noinline) int Wrap_ZeroAndInvokeHandle(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Entry {
  void Add(const E16& e);           // 0x7418c0
  void Insert(const E16& e);        // 0x741750
  void RemoveMatching(int a, int b);// 0x740f90
};
struct Cache { Entry* GetOrCreate(unsigned* idx); };   // 0x737990
extern Cache g_cache;   // 0x1953dcc
struct Game { char pad[0x20]; unsigned count; };
extern Game* g_game;    // 0x1279fd8

void XuiSound_LoadBack();      // 0x4277f0
void Xui_PlaySoundAccept();    // 0x4277d0

struct CSRLogo {
  int vptr;
  void* xuiScene;    // +4
  int pad8;
  int backButton;    // +0xc
  int vf03(int id, int a, int& h);   // 0x4285b0
};

struct CDedicatedServerGateway : CSRLogo {
  char pad10[0x6c - 0x10];
  int f6c;
  char pad70[0x8c - 0x70];
  int f8c, f90, f94;
  char pad98[0xa0 - 0x98];
  int fa0, fa4;
  WS fa8;
  WS fac;
  char padb0[0x10c - 0xb0];
  WS f10c;
  char pad110[0x1c8 - 0x110];
  unsigned f1c8, f1cc;
  char pad1d0[0x1d8 - 0x1d0];
  WS f1d8;
  char pad1dc[0x1f9 - 0x1dc];
  bool f1f9;
  char f1fa;
  bool f1fb;
  char f1fc;
  bool f1fd;
  int vf03(int id, int a, int* h);
};

void Debug_Print(void*);
// FUNCTION: 0045bee0
int CDedicatedServerGateway::vf03(int id, int a, int* h)
{
  int t = backButton;
  if (false) Debug_Print(&h);
  if (id == t) {
    XuiSound_LoadBack();
    *h = 0;
    goto base;
  }
  if (g_game->count < 4) {
    unsigned idx = g_game->count;
    Entry* e = g_cache.GetOrCreate(&idx);
    if (e != 0) {
      if (id == f94) {
        Xui_PlaySoundAccept();
        const wchar_t* p = Query_GetName(f6c);
        WS name(p ? p : L"");
        name.Normalize();
        if (f1f9 && f1d8 != name.s) {
          Net_Error(xuiScene, 0x25);
        } else if (f1cc <= f1c8) {
          Net_Error(xuiScene, 0x16);
        } else {
          RaceIdentifier_Start(Mode(1), 0, 0, 0, 0);
          PostKeyPair(1, 2, f10c, fac, true);
          e->Add(MakeE16(fa0, fa4, fa8));
          Wrap_ZeroAndInvokeHandle(f94, 0);
        }
        *h = 1;
      } else if (id == f8c) {
        Xui_PlaySoundAccept();
        e->Insert(MakeE16(fa0, fa4, fa8));
        f1fb = !f1fb;
        f1fd = true;
        *h = 1;
        return 0;
      } else if (id == f90) {
        Xui_PlaySoundAccept();
        e->RemoveMatching(fa0, fa4);
        f1fb = !f1fb;
        f1fd = true;
        *h = 1;
        goto done;
      }
    }
  }
  if (*h == 0) {
base:
    return CSRLogo::vf03(id, a, *h);
  }
done:
  return 0;
}
