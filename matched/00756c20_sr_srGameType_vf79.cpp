// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Fills both teams with bots at the start of a match and sets their skill to fit the players.
// NAME: sr::srGameType::SetupBots
// FILLER: no-code knob: J_() (x ? x : x) on field_440, for register choice. The union of h and extra is only there to give both the same stack slot. n1 is set to 0 at the top (no code) so that it is known before the union: that gives the operand order of extra + n1.
// FUNCTION: 0x00756c20
#include <string.h>
#include <wchar.h>

extern void LockAudio();
extern void UnlockAudio();
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct ScopedAudioLock {
  ScopedAudioLock() { LockAudio(); }
  ~ScopedAudioLock() { UnlockAudio(); }
};

struct Sub {
  char pad_0[0xac];
  int field_ac;
  int field_b0;
};

struct Mgr {
  bool GetFlagAF8();
  bool IsListEmpty();
  void AveragePing(int* out);
  Sub* GetSubobject();
};

struct StateHolder {
  char pad_0[0x14c];
  struct Inner {
    int GetKind(int avg);
  } inner;
};

struct Config {
  char pad_0[0x84];
  int field_84;
  int field_88;
};

struct Handle {
  int v;
  Handle* Set(int x);   // 0x4e8df0
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct NetMgr {
  V16(n0) V16(n1)
  virtual void n32(); virtual void n33();
  virtual void SetSlot(int val, Handle* h); // +0x88 = slot 34
};

struct Flusher {
  void FlushIfPending();
};

struct Bitset {
  void ClearRange();
};

struct TeamInfo {
  char pad_0[0x2c];
  int field_2c;
};

struct Token {
  unsigned v[2];
  Token();
};

struct PlayerIdentifierBase {
  bool flag;
  char pad_1[0x44 - 1];
  Token token;
  PlayerIdentifierBase() { flag = false; }
};

struct PlayerIdentifier : PlayerIdentifierBase {
  virtual void vf0();
  PlayerIdentifier() {}
};

struct Player {
  V16(p0) V16(p1) V16(p2)
  V4(p3_0) V4(p3_1)
  virtual void SetBot(int v); // +0xe0 = slot 56
  char pad_4[0x440 - 4];
  int field_440;
  bool field_444;
  char pad_445[7];
  int field_44c;
  int field_450;
  int field_454;
  char pad_458[0x480 - 0x458];
  int field_480;
  char pad_484[0x560 - 0x484];
  bool field_560;
  void UpdateCounter(int x);
};

extern void __stdcall Ordinal_5021(int a, int b, int c);
extern Player* __cdecl SpawnBot(PlayerIdentifier* pid, wchar_t* name, int* f108, int team);

extern int g_193e588;
extern Mgr g_193e520;
extern StateHolder* g_1957a1c;
extern Config* g_1279348;
extern NetMgr* g_1277b7c;

namespace sr {
struct srGameType {
  V16(g0) V16(g1) V16(g2)
  V4(g3_0)
  virtual unsigned GetTeamCount(); // +0xd0 = slot 52
  virtual void g53(); virtual void g54(); virtual void g55();
  V4(g3_2) V4(g3_3)
  virtual Flusher* GetFlusher(); // +0x100 = slot 64
  char pad_4[0x108 - 4];
  int field_108;
  char pad_10c[0x128 - 0x10c];
  Bitset* field_128;
  char pad_12c[0x208 - 0x12c];
  bool field_208;
  void InitGame();
  unsigned GetBotCounts(unsigned i, unsigned* out2);
  TeamInfo* GetTeamInfo(unsigned i);
  const wchar_t* PickRandomName();
  void vf79();
};

void srGameType::vf79() {
  unsigned n1 = 0;
  union { Handle h; unsigned extra; };
  bool b1;
  {
    ScopedAudioLock lock;
    b1 = (g_193e588 == 7 && g_193e520.GetFlagAF8());
    bool b2 = g_193e520.IsListEmpty();
    int avg;
    g_193e520.AveragePing(&avg);
    Sub* sub = g_193e520.GetSubobject();
    int kind = g_1957a1c->inner.GetKind(avg);

    if (g_1279348->field_84 != 5) {
      h.Set(0);
      { g_1277b7c->SetSlot(g_1279348->field_84, &h); }
    } else if (b2) {
      h.Set(0);
      { g_1277b7c->SetSlot(kind, &h); }
    } else {
      h.Set(0);
      { int v = sub->field_ac; g_1277b7c->SetSlot(v, &h); }
    }

    if (g_1279348->field_88 != 5) {
      h.Set(1);
      { g_1277b7c->SetSlot(g_1279348->field_88, &h); }
    } else if (b2) {
      h.Set(1);
      { g_1277b7c->SetSlot(kind, &h); }
    } else {
      h.Set(1);
      { int v = sub->field_b0; g_1277b7c->SetSlot(v, &h); }
    }

    h.Set(0xfe);
    g_1277b7c->SetSlot(5, &h);
  }

  if (b1 && !field_208) {
    field_208 = true;
    GetFlusher()->FlushIfPending();
    InitGame();
    if (field_128) {
      field_128->ClearRange();
    }
    unsigned teamCount = GetTeamCount();
    for (unsigned i = 0; i < teamCount; ++i) {
      n1 = GetBotCounts(i, &extra);
      TeamInfo* ti = GetTeamInfo(i);
      unsigned total = extra + n1;
      for (unsigned j = 0; j < total; ++j) {
        PlayerIdentifier pid;
        const wchar_t* src = PickRandomName();
        struct { wchar_t buf[32]; } name;
        memset(name.buf, 0, sizeof(name.buf));
        wcsncpy_s(name.buf, 32, src, 31);
        name.buf[31] = 0;
        Player* p = SpawnBot(&pid, name.buf, &field_108, ti->field_2c);
        if (j < n1) {
          p->SetBot(1);
          if (p->field_444) {
            Ordinal_5021(p->field_44c, p->field_450, 0);
          } else {
            p->field_454 = J_(p->field_440); // FILLER: see the header
          }
          p->field_480 = 0;
          p->UpdateCounter(1);
        } else {
          p->field_560 = true;
        }
      }
    }
  }
}
}
