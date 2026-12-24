// STATUS: MATCH
// DOES: [HUD] Shows a new message line: takes the place of the oldest one, or renews the line when it is there already.
// NAME: sr::HUDTextContainer::AddLine
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct CritSec { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec* cs);
extern "C" __declspec(dllimport) void __cdecl qsort(void* base, unsigned n, unsigned w,
                                                    int (__cdecl* cmp)(const void*, const void*));
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

bool Str_Equal(const WS& a, const char* b) throw();    // 0x00429800

struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                          // 0x0126deec
extern const double g_repeatDelay;              // 0x00f0b0d0

struct TextEntry {
  int type;          // +0x00
  WS name;           // +0x04
  double time;       // +0x08
  double start;      // +0x10
  double dur;        // +0x18
  Vec4 color;        // +0x20
  double fade;       // +0x30
  int pad_38[2];
  Vec4 color2;       // +0x40
};

int __cdecl Entry_Compare(const void* a, const void* b);   // 0x009075d0

struct Lock {
  CritSec* cs;
  Lock(CritSec* c) { cs = c; EnterCriticalSection(c); }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct EvObj {
  char pad_0[0xb0];
  int mode;               // +0xb0
  int pad_b4[2];
  int count;              // +0xbc
  float defDur;           // +0xc0
  int pad_c4[3];
  TextEntry** entries;    // +0xd0
  int pad_d4;
  CritSec cs;             // +0xd8
  void Events_InsertSortedEntry(const WS& name, const Vec4& c, const Vec4& c2, double fade, bool b, double dur);
};

// FUNCTION: 009082d0
void EvObj::Events_InsertSortedEntry(const WS& name, const Vec4& c, const Vec4& c2, double fade, bool b, double dur)
{
  Lock lock(&cs);
  int idx = count - 1;
  if (mode != 3) {
    TextEntry* e = entries[0];
    if (e->type == 1) {
      if (b || g_clock->now - e->time > g_repeatDelay) {
        if (!Str_Equal(name, e->name.s)) {
          entries[0]->time = g_clock->now;
          entries[0]->color = c;
          return;
        }
        idx = 0;
      }
    }
  }
  TextEntry* e = entries[idx];
  e->color = c;
  e->name = name;
  e->time = g_clock->now;
  e->start = g_clock->now;
  e->dur = dur >= 0.0 ? dur : defDur;
  e->type = b ? 1 : 2;
  e->color2 = c2;
  e->fade = fade;
  if (idx != 0)
    qsort(entries, count, 4, Entry_Compare);
}
