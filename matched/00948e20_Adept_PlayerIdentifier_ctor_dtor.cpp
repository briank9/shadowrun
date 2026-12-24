// STATUS: MATCH
// DOES: [Network] Creates the message that a player changes his team.
// NAME: sr::PlayerAlignmentChange::PlayerAlignmentChange_ForPlayer
struct IdPair {
  unsigned lo, hi;
  IdPair() : lo(0), hi(0x80000000) {}
};

struct IdName {
  virtual void Build();
  char name[0x44];
  IdName() { name[0] = 0; }
};

struct Identifier : IdPair, IdName {
  virtual void Build();
  void Set(const Identifier& id) {
    const IdPair* p = &id;
    lo = p->lo;
    hi = p->hi;
    name[0] = 0;
  }
};

struct Player {
  char pad[0x10];
  Identifier id;
};

namespace sr {
struct StateOfTheWorldChange {
  virtual void v00();
  bool flag;
  int index;
  StateOfTheWorldChange();
};

struct PlayerAlignmentChange : StateOfTheWorldChange {
  int field_C;
  Identifier id;
  int alignment;
  virtual void v00();
  PlayerAlignmentChange(Player* player, int value);
};

// FUNCTION: 00948e20
PlayerAlignmentChange::PlayerAlignmentChange(Player* player, int value) {
  id.Set(player->id);
  alignment = value;
  flag = true;
}
}
