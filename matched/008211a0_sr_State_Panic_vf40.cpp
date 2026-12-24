// STATUS: MATCH
// DOES: [Debug] Writes for the debug display whether a panicking character hides or cowers, and for how many seconds.
// NAME: sr::State_Panic::GetDebugText
int __cdecl w_vswprintf_s(wchar_t* buf, const wchar_t* fmt, ...);   // 0x7704e0

struct SharedStr {
  void Assign(const wchar_t* s);   // 0x4010fa
};

struct TimeInfo { char pad_0[0x30]; double now; };
struct Clock { TimeInfo* Get(); };   // 0x598870

extern const wchar_t g_str_f518c0[];
extern const wchar_t g_str_f518f0[];   // "Hiding: %4.2f\n"
extern const wchar_t g_str_f51910[];   // "Cowering: %4.2f\n"

inline const wchar_t* Fmt(wchar_t* b, const wchar_t* f, double d) { w_vswprintf_s(b, f, d); return b; }
namespace gaia {
struct State_Migrate {
  void vf40(SharedStr* s, int x);   // 0x5b81a0
};
}

namespace sr {
struct State_Panic : gaia::State_Migrate {
  char pad_0[0x20];
  Clock clock;      // +0x20
  char pad_21[0x27];
  double start;     // +0x48
  char pad_50[0x47];
  bool active;      // +0x97
  char pad_98[2];
  bool cowering;    // +0x9a
  void vf40(SharedStr* s, int x);
};
}

// FUNCTION: 008211a0
void sr::State_Panic::vf40(SharedStr* s, int x)
{
  gaia::State_Migrate::vf40(s, x);
  if (active) {
    wchar_t buf[0x40];
    double d = clock.Get()->now - start;
    s->Assign(cowering ? Fmt(buf, g_str_f51910, d) : Fmt(buf, g_str_f518f0, d));
  } else {
    s->Assign(g_str_f518c0);
  }
}
