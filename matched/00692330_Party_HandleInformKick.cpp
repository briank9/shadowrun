// STATUS: MATCH
// DOES: [Network] Handles the news that a player was kicked from the party.
// NAME: PCNetwork::PartyConnection::HandleInformKick
#include <string.h>
#pragma intrinsic(wcscmp)

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

struct GamerTag { wchar_t s[32]; };
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_PartyUser_RTTI_Type_Descriptor[];

struct PartyUser {
  char pad_0[0xf4];
  wchar_t name[0x2e];            // +0xf4
  char pad_150;
  char kicked;                   // +0x151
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

struct KickMsg {
  char pad_0[0x10];
  GamerTag tag;
};

struct Party {
  char pad_0[0x6f8];
  int id;
  ListOwner* GetNested();                           // 0x63d950
  void PushNamedEntry(int kind, GamerTag* tag);     // 0x690cf0
  void HandleInformKick(KickMsg* m);
};

// FUNCTION: 00692330
void Party::HandleInformKick(KickMsg* m)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "party-connection");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "%s: received party inform kick message for gamertag %s", id, m->tag);
  }
  GamerTag* tag = &m->tag;
  PushNamedEntry(5, tag);
  ListOwner* o = GetNested();
  ListNode* n = o->first;
  while (n != &o->end) {
    PartyUser* u = (PartyUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                               PCNetwork_PartyUser_RTTI_Type_Descriptor, 0);
    n = n->next;
    if (wcscmp(u->name, tag->s) == 0) {
      u->kicked = 1;
      return;
    }
  }
}
