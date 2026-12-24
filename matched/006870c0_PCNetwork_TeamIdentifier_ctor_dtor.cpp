// STATUS: MATCH
// DOES: [Network] Lets the two teams change sides.
// NAME: TeamBalancer::SwapTeams
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];
extern void* Ident_vftable;

struct GameUser {
  char pad_0[0x58];
  char ident[0x18c - 0x58];
  int team;
};

struct IdBase {
  char b;
  IdBase() { b = 0; }
};
struct IdLocal : IdBase {
  virtual void f0();
  int pad_8[(0x44 - 8) / 4];
  int v;
  IdLocal() {}
};

void* UserIdentifier_Create(void* a, IdLocal* b);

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
  void Add(void* id);         // 0x64edf0
  void ctor_dtor();
};
}

// FUNCTION: 006870c0
void PCNetwork::TeamIdentifier::ctor_dtor()
{
  if (state == 7 && GetFlagAF8()) {
    ListOwner* o = GetNested();
    if (o != 0) {
      for (ListNode* n = o->first; n != &o->end; n = n->next) {
        GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
        if (u->team != (int)0x80000000) {
          if (u->team == 1) {
            IdLocal id; id.v = 0;
            Add(UserIdentifier_Create(u->ident, &id));
          } else {
            IdLocal id; id.v = 1;
            Add(UserIdentifier_Create(u->ident, &id));
          }
        }
      }
    }
  }
}
