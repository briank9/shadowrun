// STATUS: MATCH
// DOES: [Game modes] Decides whether the round is over (one team dead or time up), who won, and pays the prize.
// NAME: sr::srGameTypeDeathMatch::CheckRoundEnd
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
  Handle* Set(int v);                              // 0x4e8df0
};

struct Team;
int Rand_NextWord();                               // 0x487f60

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
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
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
  virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
  virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
  virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
  virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91();
  virtual void PickWinner(int* team, int a, int b, int c, int d);   // 0x248
  virtual void v93(); virtual void v94(); virtual void v95();
  virtual void Spawn(Pair p, Xform* x);            // 0x258

  char pad_4[0x28];
  char b2c;                                        // +0x2c
  char pad_2d[0x184 - 0x2d];
  int m184;                                        // +0x184
  int m188;                                        // +0x188
  char pad_18c[0x29a - 0x18c];
  bool b29a;                                       // +0x29a
  char pad_29b[0x2bc - 0x29b];
  int m2bc;                                        // +0x2bc

  int Base_vf6C();                                 // 0x75cf20
  Team* GetTeam(int i);                            // 0x4e70e0
  int CountA(Team* t);                             // 0x75af70
  int CountB(Team* t);                             // 0x75b1a0
  int CountC(Team* t);                             // 0x75aee0
  void Notify(int r, int team);                    // 0x7505f0
};

struct srGameTypeDeathMatch : srGameType {
  char pad_2c0[0x3a0 - 0x2c0];
  Pair spawn[4][2];                                // +0x3a0
  char pad_3e0[0x410 - 0x3e0];
  int m410;                                        // +0x410
  int vf6C();
};

// FUNCTION: 00762920
int srGameTypeDeathMatch::vf6C() {
  int r = Base_vf6C();
  int a[2], b[2], c[2];
  a[0] = 0; a[1] = 0; b[0] = 0; b[1] = 0; c[0] = 0; c[1] = 0;
  Handle h;
  h.value = GetTeamCount();
  for (int i = 0; i < h.value; i++) {
    Team* t = GetTeam(i);
    a[i] += CountA(t);
    b[i] += CountB(t);
    c[i] += CountC(t);
  }
  if (IsOver() && a[0] + a[1] == 0) EndRound();
  Handle tm;
  tm.Set(0xff);
  if (!IsOver()) {
  int& team = tm.value;
  team = m2bc;
  r = 0;
  if (b29a || b2c) {
    h.Set(0);
    team = h.value;
    r = 1;
  }
  if (team == 0xff) {
    int x = m410;
    if (x != 0xff) {
      team = x;
      r = 2;
      if (x == 0) PickWinner(&team, m188, 0, 0x13, 0x13);
      else PickWinner(&team, 0, m184, 0x11, 0x11);
      if (team != 0xff) goto done;
    }
    if (b[0] - a[0] > b[1] - a[1]) {
      h.Set(1);
      team = h.value;
      r = 1;
      PickWinner(&team, m188, 0, 0x13, 0x13);
      if (team != 0xff) goto done;
    } else if (b[0] - a[0] < b[1] - a[1]) {
      h.Set(0);
      team = h.value;
      r = 1;
      PickWinner(&team, 0, m184, 0x11, 0x11);
      if (team != 0xff) goto done;
    }
    r = 3;
    if (c[0] < c[1]) {
      h.Set(1);
      team = h.value;
      PickWinner(&team, m188, 0, 0x13, 0x13);
    } else if (c[0] > c[1]) {
      h.Set(0);
      team = h.value;
      PickWinner(&team, 0, m184, 0x11, 0x11);
    } else {
      h.Set(Rand_NextWord() % 2);
      team = h.value;
      if (team == 0) PickWinner(&team, m188, 0, 0x13, 0x13);
      else PickWinner(&team, 0, m184, 0x11, 0x11);
    }
  }
done:
  Notify(r, team);
  switch (r) {
  case 0: {
    Pair& p = spawn[0][team];
    if (!(p == g_NoTeam)) Spawn(p, &Xform());
    break;
  }
  case 1: {
    Pair& p = spawn[1][team];
    if (!(p == g_NoTeam)) Spawn(p, &Xform());
    break;
  }
  case 2: {
    Pair& p = spawn[2][team];
    if (!(p == g_NoTeam)) Spawn(p, &Xform());
    break;
  }
  case 3: {
    Pair& p = spawn[3][team];
    if (!(p == g_NoTeam)) Spawn(p, &Xform());
    break;
  }
  }
  }
  return r;
}
}
