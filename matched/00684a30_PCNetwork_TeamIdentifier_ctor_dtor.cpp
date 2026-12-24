// STATUS: MATCH
// DOES: [Network] Finds the team that another player of the same party is in.
// NAME: TeamBalancer::FindTeamOfParty
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

struct UserId {
  int lo, hi;
  bool operator==(const UserId& o) const { return lo == o.lo && hi == o.hi; }
};
struct TeamVal { int v; };

struct IdHead {
  virtual void f0();
  char b;
  char pad_5[0x44 - 5];
};
struct TeamIdent : IdHead, TeamVal {
  TeamIdent() {}
};
struct UserHead { char pad_0[0x48]; };
struct UserIdent : UserHead, UserId {};

struct GameUser {
  char pad_0[0x148];
  TeamIdent team;        // +0x148
  char pad_190[0x1f8 - 0x190];
  UserIdent ident;       // +0x1f8
  char pad_248[0x240 - 0x1f8 - sizeof(UserIdent) + 0x8];
};

struct Setter {
  Setter* CopyField44(TeamIdent* p);   // 0x6821f0
};

struct ListNode {
  char pad_0[0x50];
  void* user;
  ListNode* next;
};
struct ListOwner {
  char pad_0[0x54];
  ListNode* first;
  char pad_58[0x60 - 0x58];
  ListNode end;
};

namespace PCNetwork {
struct TeamIdentifier {
  char pad_0[0x68];
  int state;
  bool GetFlagAF8();          // 0x63d190
  ListOwner* GetNested();     // 0x63d950
  bool ctor_dtor(GameUser* other, Setter* out);
};
}

// FUNCTION: 00684a30
bool PCNetwork::TeamIdentifier::ctor_dtor(GameUser* other, Setter* out)
{
  ListOwner* o = GetNested();
  if (state == 7 && GetFlagAF8() && o != 0) {
    ListNode* n = o->first;
    while (n != &o->end) {
      GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                              PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
      n = n->next;
      if (u != other) {
        const UserIdent* ui = &u->ident;
        const UserId* a = ui;
        if (*(const UserId*)((char*)other + 0x240) == *a) {
          TeamIdent id;
          TeamIdent* ti = &u->team;
          const TeamVal* t = ti;
          id.v = t->v;
          id.b = 0;
          if (id.v == 0 || id.v == 1) {
            out->CopyField44(&id);
            return true;
          }
        }
      }
    }
  }
  return false;
}
