// STATUS: MATCH
// DOES: [Economy] Gives the poorer team money when it is far behind the other in total value.
// NAME: sr::srGameType::BalanceTeamMoney
// sr::srGameType::vf8D: sum per-team scores via vf 0x20c, pick losing team, compute a rounded handicap and Assign it.
struct Entry;
struct EntryList {
  int Count();
  Entry* Get(int i);
};
struct Team {
  char pad_0[0x1c];
  EntryList list;   // 0x1c
};

namespace sr {
struct srGameType {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##1) V4(n##2) V4(n##3) V4(n##4)
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
  virtual void x1(); virtual void x2(); virtual void x3();
  virtual int Score(Entry* e);   // 0x20c
  char pad_4[0x198];
  int f19c;         // 0x19c
  char pad_1a0[0xe8];
  float f288;       // 0x288
  int f28c;         // 0x28c
  Team* GetTeam(int i);
  int CountInactive(Team* t);
  void Assign(Team* t, int v, int k, int z);
  bool vf8D(int a, Team* team);
};
}

namespace sr {
// FUNCTION: 0075c3a0
bool srGameType::vf8D(int a, Team* team) {
  if (f28c > a) return false;
  int score[2];
  score[0] = 0;
  score[1] = 0;
  int idx = 0;
  int count = 0;
  if (f28c != 0) {
    count = CountInactive(team);
    if (count == 0) return false;
  }
  int i = 0;
  int* p = score;
  for (; i < 2; i++, p++) {
    int j = 0;
    Team* t = GetTeam(i);
    if (t == team) idx = i;
    int n = t->list.Count();
    if (n > 0) {
      int s = *p;
      do {
        Entry* e = t->list.Get(j);
        s += Score(e);
        j++;
      } while (j < n);
      *p = s;
    }
  }
  if (f28c == 0) {
    idx = score[0] >= score[1];
    team = GetTeam(idx);
    count = CountInactive(team);
    if (count == 0) return false;
  }
  if (score[idx] >= score[1 - idx]) return false;
  count = (int)((float)(score[1 - idx] - score[idx]) * (double)f288) / count;
  int r = count % f19c;
  if ((float)r < (float)f19c * 0.5) r = -r;
  else r = f19c - r;
  Assign(team, r + count, 0x20, 0);
  return true;
}
}
