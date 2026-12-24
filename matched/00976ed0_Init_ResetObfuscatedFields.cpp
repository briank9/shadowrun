// STATUS: MATCH
// DOES: [Player] Creates the achievement counters of a player, all at zero.
// NAME: sr::PlayerAchievements::PlayerAchievements
#include <string.h>
#pragma intrinsic(memset)
int __stdcall Ordinal_5021(int a, int b, unsigned v);
extern int g_enabled;

struct Short50 { short v[50]; Short50(); };        // ctor 0x8c8890
struct Short9 { short v[9]; Short9() { memset(v, 0, sizeof v); } };
struct Short4 { short v[4]; Short4() { memset(v, 0, sizeof v); } };
struct Stats { Short50 a; Short9 b; Short4 c; Stats() {} };

struct ObfInt {
  void* vt; int a; int b;
  ObfInt();                                         // 0x77d0f0
  ~ObfInt();
  void Set(unsigned v) { Ordinal_5021(a, b, v); }
};
struct ObfULong {
  void* vt; int a; int b;
  ObfULong();                                       // 0x976e60
  ~ObfULong();                                      // 0x976710
  void Set(unsigned v) { Ordinal_5021(a, b, v); }
};
struct Tail { int v[7]; };
struct Hive;

struct Owner {
  Stats s0;                // +0
  Stats s1;                // +0x7e
  bool ffc;
  float f100, f104;
  int f108, f10c;
  float f110;
  bool f114;
  int f118;
  bool f11c;
  Hive* hive;              // +0x120
  ObfInt total;            // +0x124
  int mode;                // +0x130
  ObfULong entries[0x32];  // +0x134
  bool b38c, b38d, b38e;
  double f390;
  ObfULong e2[0x32];       // +0x398
  ObfULong e3[0x32];       // +0x5f0
  Tail tail;               // +0x848
  Owner(Hive* h);
  ~Owner();
  void Dispatch();
};

// FUNCTION: 00976ed0
Owner::Owner(Hive* h) {
  hive = h;
  ffc = false;
  f108 = 0;
  f100 = 0.0f;
  f10c = 0;
  f110 = 0.0f;
  f104 = 0.0f;
  total.Set(0);
  mode = 0;
  b38c = false;
  b38d = false;
  b38e = false;
  f390 = 0.0;
  f114 = false;
  f118 = 0;
  f11c = false;
  for (int i = 0; i < 0x32; ++i)
    entries[i].Set(0);
  if (g_enabled != 0) {
    memset(&tail, 0, sizeof tail);
    Dispatch();
  }
}
