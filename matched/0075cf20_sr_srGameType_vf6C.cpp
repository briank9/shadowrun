// STATUS: 92.2% structure matches up to the finish arm: the original reads the vtable into ebx once for vf32 and Award, ours reads it twice; edx/eax swaps
// DOES: [Game modes] Decides the result of a round: ends it when time runs out, or when only one team is left gives that team the win and the money bonus. Returns the result code.
// NOTE: Id() is a pass-through helper (no code of its own) that keeps the temporary of vf32 out of the call; the direct call has the original's vtable read but scores lower (30.9%), because next then moves to ebp.
struct TeamId {
  int value;
  TeamId() : value(0) {}
  bool operator==(const TeamId& id) const { return value == id.value; }
};
inline const TeamId& Id(const TeamId& x) { return x; }
struct Team {
  char pad0[0x2c];
  TeamId id;
};
struct Iter {
  bool AnyFlagSet();
};
extern Iter* g_iter;

namespace sr {
#define SLOTS(a) virtual void a##a0(); virtual void a##a1(); virtual void a##a2(); virtual void a##a3();
struct srGameType {
  SLOTS(v00)
  SLOTS(v04)
  SLOTS(v08)
  SLOTS(v0c)
  SLOTS(v10)
  SLOTS(v14)
  virtual void vf18();
  virtual void vf19();
  virtual bool vf1A(int);
  virtual void vf1B();
  SLOTS(v1c)
  SLOTS(v20)
  SLOTS(v24)
  SLOTS(v28)
  SLOTS(v2c)
  virtual void vf30();
  virtual void vf31();
  virtual TeamId vf32();
  virtual void vf33();
  SLOTS(v34)
  SLOTS(v38)
  SLOTS(v3c)
  SLOTS(v40)
  SLOTS(v44)
  SLOTS(v48)
  virtual double vf4C();
  virtual void vf4D();
  virtual void vf4E();
  virtual void vf4F();
  SLOTS(v50)
  SLOTS(v54)
  SLOTS(v58)
  SLOTS(v5c)
  SLOTS(v60)
  SLOTS(v64)
  virtual void vf68();
  virtual void vf69();
  virtual bool vf6A();
  virtual void vf6B();
  virtual int vf6C();
  virtual void vf6D();
  virtual void vf6E();
  virtual void vf6F();
  SLOTS(v70)
  SLOTS(v74)
  SLOTS(v78)
  SLOTS(v7c)
  SLOTS(v80)
  SLOTS(v84)
  SLOTS(v88)
  virtual void vf8C();
  virtual void vf8D();
  virtual void vf8E();
  virtual bool vf8F();
  virtual void vf90();
  virtual void vf91();
  virtual void Award(const TeamId&, int, int, int, int);
  virtual void vf93();
  SLOTS(v94)
  SLOTS(v98)
  virtual void vf9C();
  virtual void vf9D();
  virtual void vf9E();
  virtual bool vf9F();
#undef SLOTS
  char pad4[0xa8-4];
  int mode;
  char padAC[0x184-0xac];
  int amount184, amount188, perSecond, maxBonus, amount194;
  int pad198, increment;
  char pad1A0[0x2bc-0x1a0];
  TeamId winner;
  int count;
  TeamId previous;
  int pad2C8;
  int result;

  void CallVirtual1C8();
  double GetVirtualDelta();
  Team* FindUniqueMatchingEntry();
  Team* FindLevelEntry(const TeamId&);
  void ReceiveMoney(Team*, int, int, int);
};

// FUNCTION: 0075cf20
int srGameType::vf6C() {
  int next = result;
  if (g_iter->AnyFlagSet())
    return next;
  if (!vf6A())
    return next;
  bool finish = false;
  if (vf4C() <= 0.0) {
    if (mode == 4 || !vf9F()) finish = true;
    else CallVirtual1C8();
  } else if (mode == 4 && !vf9F())
    finish = true;
  if (finish) {
     Award(Id(vf32()), amount188, 0, 19, 19);
    vf68();
    return 4;
  }
  if ((!(GetVirtualDelta() < 10.0) || mode == 4) && !vf1A(0)) {
    Team* team = FindUniqueMatchingEntry();
    if (team && !vf8F() && (count <= 0 || previous == team->id)) {
      TeamId teamId = team->id;
      winner = teamId;
      next = 0;
      if (teamId == vf32()) {
        int amount = amount194;
        int bonus = (int)vf4C() * perSecond;
        if (bonus > maxBonus) bonus = maxBonus;
        int rem = bonus % increment;
        int delta = (float)rem < (float)increment * 0.5 ? -rem : increment - rem;
        ReceiveMoney(FindLevelEntry(vf32()), bonus + delta, 21, (int)vf4C());
        Award(team->id, amount, 0, 20, 20);
      } else {
        Award(team->id, amount184, 0, 17, 17);
      }
      vf68();
    }
  }
  return next;
}
}
