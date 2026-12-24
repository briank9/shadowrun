// STATUS: MATCH
// DOES: [Game modes] Decides whether the round is over: artifact delivered (with a time bonus), one team dead or time up, and pays the prize.
// NAME: sr::srGameTypeExtraction::CheckRoundEnd
// The full function and its five-way jump table span 2084 bytes.
struct Pair {
  int a, b;
  Pair(const Pair& o) : a(o.a), b(o.b) {}
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
extern const float g_zero;                         // 0xf1b18c
extern const float g_one;                          // 0xf1b190

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Xform {
  Vec3 r0, r1, r2, t;
  Xform() : r0(g_one, g_zero, g_zero), r1(g_zero, g_one, g_zero), r2(g_zero, g_zero, g_one), t(0.0f, 0.0f, 0.0f) {}
};

struct Handle {
  int value;
  Handle() {}
  Handle(int id) { Set(id); }
  Handle* Set(int v);                              // 0x4e8df0
};

struct Team;
int Rand_NextWord();                               // 0x487f60

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srGameType {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int GetTeamCount();                      // 0xd0
  virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual double TimeLeft(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
  virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void EndRound();                         // 0x1a0
  virtual void v69();
  virtual bool IsOver();                           // 0x1a8
  virtual void v6b();
  virtual int vf6C(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
  virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
  virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
  virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91();
  virtual void Award(int* team, int a, int b, int c, int d);   // 0x248
  virtual void v93(); virtual void v94(); virtual void v95();
  virtual void Spawn(Pair p, const Xform& x);            // 0x258

  char pad_4[0x28];
  char b2c;                                        // +0x2c
  char pad_2d[0x184 - 0x2d];
  int m184;                                        // +0x184
  int m188;                                        // +0x188
  char pad_18c[0x19c - 0x18c];
  int increment, pad_1a0, award, pad_1a8, perSecond, maxBonus;
  char pad_1b4[0x29a - 0x1b4];
  bool b29a;                                       // +0x29a
  char pad_29b[0x2bc - 0x29b];
  int defaultWinner;                                        // +0x2bc

  Team* GetTeam(int i);                            // 0x4e70e0
  int CountUnsettled(Team* t);                             // 0x75af70
  int CountInactive(Team* t);                             // 0x75b1a0
  int SumNodeCounts(Team* t);                             // 0x75aee0
  Team* FindTeam(int* id);                          // 0x4e7010
  void ReceiveMoney(Team*, int, int, int);           // 0x756a50
  void UpdatePlayers(const Handle*);                 // 0x75bd40
  void Notify(int r, int team);                    // 0x7505f0
};

struct srGameTypeExtraction : srGameType {
  char pad_2c0[0x3a0 - 0x2c0];
  Pair spawn[5][2];
  char pad_3f0[8];
  bool extracted;                             // +0x3f8
  int extractedTeam;                          // +0x3fc
  int pad_400, pad_404, ownerTeam, pad_40c;
  unsigned artifact;                          // +0x410
  int vf6C();
};

// FUNCTION: 007668f0
int srGameTypeExtraction::vf6C() {
  Handle winner(0xff);
  if (TimeLeft() <= 0.0) {
    extracted = false;
    winner = Handle(0xff);
    EndRound();
  }
  if (IsOver()) {
    int total = 0;
    int n = GetTeamCount();
    for (int i = 0; i < n; ++i)
      total += CountUnsettled(GetTeam(i));
    if (total == 0) {
      extracted = false;
      winner = Handle(0xff);
      EndRound();
    }
  }
  int r = srGameType::vf6C();
  if (IsOver() && extracted) {
    int amount = award;
    int bonus = (int)TimeLeft() * perSecond;
    if (bonus > maxBonus) bonus = maxBonus;
    int rem = bonus % increment;
    int delta = (float)rem < (float)increment * 0.5 ? -rem : increment - rem;
    bonus += delta;
    winner.value = extractedTeam;
    Award(&extractedTeam, amount, 0, 0x12, 0x12);
    ReceiveMoney(FindTeam(&extractedTeam), bonus, 0x18, (int)TimeLeft());
    EndRound();
  }
  if (!IsOver()) {
    int& team = winner.value;
    if (!extracted) {
      team = defaultWinner;
      r = 0;
    } else {
      r = 2;
    }
    UpdatePlayers(extracted ? &winner : Handle().Set(0xff));
    if (team == 0xff) {
      int unsettled[2] = {0, 0}, inactive[2] = {0, 0}, counts[2] = {0, 0};
      int count = GetTeamCount();
      for (int i = 0; i < count; ++i) {
        Team* t = GetTeam(i);
        counts[i] += SumNodeCounts(t);
        unsettled[i] += CountUnsettled(t);
        inactive[i] += CountInactive(t);
        counts[i] += SumNodeCounts(t);
      }
      if (Resolve(&g_HandleTable[artifact & 0xffff], artifact) && ownerTeam != 0xff) {
        team = ownerTeam;
        r = 4;
        if (team == 0) Award(&team, m188, 0, 0x13, 0x13);
        else Award(&team, 0, m184, 0x11, 0x11);
      }
      if (team == 0xff) {
        if (inactive[0] - unsettled[0] > inactive[1] - unsettled[1]) {
          team = Handle(1).value;
          r = 1;
          Award(&team, m188, 0, 0x13, 0x13);
        } else if (inactive[0] - unsettled[0] < inactive[1] - unsettled[1]) {
          team = Handle(0).value;
          r = 1;
          Award(&team, 0, m184, 0x11, 0x11);
        }
      }
      if (team == 0xff) {
        r = 3;
        if (counts[0] < counts[1]) {
          team = Handle(1).value;
          Award(&team, m188, 0, 0x13, 0x13);
        } else if (counts[0] > counts[1]) {
          team = Handle(0).value;
          Award(&team, 0, m184, 0x11, 0x11);
        } else {
          team = Handle(Rand_NextWord() % 2).value;
          if (team == 0) Award(&team, m188, 0, 0x13, 0x13);
          else Award(&team, 0, m184, 0x11, 0x11);
        }
      }
    }
    int id = team;
    Notify(r, id);
    switch (r) {
    case 0: {
      Pair p = spawn[1][id];
      if (!(p == g_NoTeam)) Spawn(p, Xform());
      break;
    }
    case 3: {
      Pair p = spawn[2][id];
      if (!(p == g_NoTeam)) Spawn(p, Xform());
      break;
    }
    case 4: {
      Pair p = spawn[3][id];
      if (!(p == g_NoTeam)) Spawn(p, Xform());
      break;
    }
    case 1: {
      Pair p = spawn[4][id];
      if (!(p == g_NoTeam)) Spawn(p, Xform());
      break;
    }
    case 2: {
      Pair p = spawn[0][id];
      if (!(p == g_NoTeam)) Spawn(p, Xform());
      break;
    }
    }
  }
  return r;
}
}
