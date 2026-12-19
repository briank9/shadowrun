// STATUS: 34.0% full body reconstructed (868B vs 884B, up from 3.4% stub); remaining diff is 4B frame (0xac vs 0xb0) and b2 spill in first SetSlot branch
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 0x00756c20
#include <string.h>
#include <wchar.h>

extern void LockAudio();
extern void UnlockAudio();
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
  Handle(int x);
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
};

struct PlayerIdentifier : PlayerIdentifierBase {
  virtual void vf0();
  PlayerIdentifier() { flag = false; }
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
      Handle h(0);
      g_1277b7c->SetSlot(g_1279348->field_84, &h);
    } else {
      Handle h(0);
      g_1277b7c->SetSlot(b2 ? kind : sub->field_ac, &h);
    }

    if (g_1279348->field_88 != 5) {
      Handle h(1);
      g_1277b7c->SetSlot(g_1279348->field_88, &h);
    } else {
      Handle h(1);
      g_1277b7c->SetSlot(b2 ? kind : sub->field_b0, &h);
    }

    {
      Handle h(0xfe);
      g_1277b7c->SetSlot(5, &h);
    }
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
      unsigned extra;
      unsigned n1 = GetBotCounts(i, &extra);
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
            p->field_454 = p->field_440;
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
