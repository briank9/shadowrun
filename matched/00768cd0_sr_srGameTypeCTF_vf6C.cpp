// STATUS: MATCH
// DOES: [Objects] Ends a capture-the-flag round: pays the elimination or capture award with its time bonus, sets the winning team and plays the matching result effect.
extern const float g_zeroF;
extern const float g_oneF;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Transform {
    float m[9];
    Vec3 position;
    Transform(const Vec3& v) {
        float z = g_zeroF;
        float o = g_oneF;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        position.x = v.x; position.y = v.y; position.z = v.z;
    }
    void SetFromEulerAngles(const Vec3&);
};

struct Pair {
  unsigned lo, hi;
  Pair(const Pair& p) { *this = p; }
};
struct TeamId {
  int value;
  explicit TeamId(int value);
  int Index() const { return value; }

  bool IsTypeOne(const TeamId&) const; // 0x4e9f30
  bool IsTypeTwo(const TeamId&) const; // 0x4e9f90
};
struct Team {
  char pad[0x2c];
  TeamId id;
};

#define SLOTS(a) virtual void a##a0(); virtual void a##a1(); virtual void a##a2(); virtual void a##a3();
#define SLOTS16(a) SLOTS(a##0) SLOTS(a##4) SLOTS(a##8) SLOTS(a##c)

namespace sr {
struct srGameType {
  SLOTS16(s0) SLOTS16(s1) SLOTS16(s2)
  virtual void vf30(); virtual void vf31();
  virtual TeamId vf32();
  virtual void vf33();
  virtual int TeamCount(); // +0xd0
  virtual void vf35(); virtual void vf36(); virtual void vf37();
  SLOTS(s38) SLOTS(s3c) SLOTS(s40) SLOTS(s44) SLOTS(s48)
  virtual double vf4C();
  virtual void vf4D(); virtual void vf4E(); virtual void vf4F();
  SLOTS16(s5) SLOTS(s60) SLOTS(s64)
  virtual void vf68();
  virtual void vf69();
  virtual bool vf6A();
  virtual void vf6B();
  virtual int vf6C();
  virtual void vf6D(); virtual void vf6E(); virtual void vf6F();
  SLOTS16(s7) SLOTS16(s8)
  virtual void vf90(); virtual void vf91();
  virtual void Award(const TeamId&, int, int, int, int);
  virtual void vf93(); virtual void vf94(); virtual void vf95();
  virtual void Play(Pair, const Transform&); // +0x258

  char pad4[0x18c-4];
  int perSecond, maxBonus, amount194, pad198, increment;
  int pad1A0, amount1A4, pad1A8, flagPerSecond, maxFlagBonus;
  char pad1B4[0x2bc-0x1b4];
  TeamId winner;
  Team* TeamAt(int); // 0x4e70e0
  int CountUnsettled(Team*); // 0x75af70
  Team* FindLevelEntry(const TeamId&); // 0x4e7010
  void ReceiveMoney(Team*, int, int, int); // 0x756a50
  void SetTeam(const TeamId&); // 0x75bd40
  void Report(int, int); // 0x7505f0
};

struct srGameTypeCTF : srGameType {
  char pad2C0[0x39c-0x2c0];
  TeamId flagTeam;
  Pair result2[2], result4[2], result0[2];
  char pad3D0[0x3f0-0x3d0];
  bool captured;
  virtual int vf6C();
};

// FUNCTION: 00768cd0
int srGameTypeCTF::vf6C() {
  int next = srGameType::vf6C();
  TeamId selected(0xff);
  if (vf6A()) {
    int unsettled = 0;
    int count = TeamCount();
    for (int i = 0; i < count; ++i)
      unsettled += CountUnsettled(TeamAt(i));
    if (!unsettled) {
      next = 0;
      int amount = amount194;
      int bonus = (int)vf4C() * perSecond;
      if (bonus > maxBonus) bonus = maxBonus;
      int rem = bonus % increment;
      bonus += (float)rem < (float)increment * 0.5 ? -rem : increment - rem;
      ReceiveMoney(FindLevelEntry(vf32()), bonus, 21, (int)vf4C());
      Award(vf32(), amount, 0, 20, 20);
      vf68();
    }
  }
  if (vf6A() && captured) {
    next = 2;
    int amount = amount1A4;
    int bonus = (int)vf4C() * flagPerSecond;
    if (bonus > maxFlagBonus) bonus = maxFlagBonus;
    int rem = bonus % increment;
    bonus += (float)rem < (float)increment * 0.5 ? -rem : increment - rem;
    Award(flagTeam, amount, 0, 18, 18);
    ReceiveMoney(FindLevelEntry(flagTeam), bonus, 24, (int)vf4C());
    vf68();
  }
  if (!vf6A()) {
    selected = winner;
    SetTeam(captured ? flagTeam : TeamId(0xff));
    int count = TeamCount();
    for (int i = 0; i < count; ++i) {
      Team* team = TeamAt(i);
      if (captured) {
        if (team->id.IsTypeTwo(flagTeam)) selected = team->id;
      } else if (winner.value == 0xff && team->id.IsTypeOne(flagTeam)) {
        selected = team->id;
      }
    }
    Report(next, selected.value);
    switch (next) {
    case 0:
      Play(result0[selected.Index()], Transform(Vec3(0.0f,0.0f,0.0f)));
      break;
    case 2:
      Play(result2[selected.Index()], Transform(Vec3(0.0f,0.0f,0.0f)));
      break;
    case 4:
      Play(result4[selected.Index()], Transform(Vec3(0.0f,0.0f,0.0f)));
    }
  }
  return next;
}
}
