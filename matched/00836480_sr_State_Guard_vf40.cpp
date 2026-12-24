// STATUS: MATCH
// DOES: [Debug] Writes for the debug display how long a bot still stands guard, or that it is walking to its place.
// NAME: sr::State_Guard::GetDebugText
int __cdecl w_vswprintf_s(wchar_t* buf, const wchar_t* fmt, ...);   // 0x7704e0

struct SharedStr {
  void Assign(const wchar_t* s);   // 0x4010fa
};

struct TimeInfo { char pad_0[0x30]; double now; };
struct Clock { TimeInfo* Get(); };   // 0x598870

extern const wchar_t g_str_f53f20[];
extern const wchar_t g_str_f53efc[];

namespace gaia {
struct State_Migrate {
  void vf40(SharedStr* s, int x);   // 0x5b81a0
};
}

namespace sr {
struct State_Guard : gaia::State_Migrate {
  char pad_0[0x20];
  Clock clock;      // +0x20
  char pad_21[0x1f];
  float until;      // +0x40
  char pad_44[0x14];
  bool active;      // +0x58
  void vf40(SharedStr* s, int x);
};
}

// FUNCTION: 00836480
void sr::State_Guard::vf40(SharedStr* s, int x)
{
  gaia::State_Migrate::vf40(s, x);
  if (!active) {
    s->Assign(g_str_f53f20);
  } else {
    wchar_t buf[0x40];
    TimeInfo* ti = clock.Get();
    float left = until - (float)ti->now;
    w_vswprintf_s(buf, g_str_f53efc, (double)left);
    s->Assign(buf);
  }
}
