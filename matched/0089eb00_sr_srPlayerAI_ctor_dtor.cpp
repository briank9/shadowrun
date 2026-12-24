// STATUS: MATCH
// DOES: [AI] Creates the AI object for one human player, under a name made from the number of the player.
// NAME: sr::srPlayerAI::CreateNamed
// sr::srPlayerAI factory: create the AI player (aligned new 0x46dc70, base ctor 0x778be0) unless given one,
// copy the 8-byte id from the identifier, look up its entry, format its name and register it.
void* operator new(unsigned int size, int align);

struct P48 { char pad[0x48]; };
struct __declspec(align(8)) Id8 { int lo, hi; };
struct PlayerIdentifier : P48, Id8 {};

struct RefStr { int p; };
void Str_Format(RefStr* out, const wchar_t* fmt, ...);   // 0x412400

struct Entry { int k; int v; };
struct EntryList { Entry* Find(const PlayerIdentifier* id); };   // 0x4ec640
extern EntryList* g_1279074;
extern int g_1959ddc;

namespace Adept {
struct Player {
  Player(int a);                       // 0x778be0
  virtual void v0();
  char pad_8[0x16c - 8];
  RefStr name;                         // +0x16c
  char pad_170[0x294 - 0x170];
  bool b294;                           // +0x294
  char pad_295[0x2d8 - 0x295];
  Id8 id;                              // +0x2d8
  int f2e0;                            // +0x2e0
  char pad_2e4[0x4a8 - 0x2e4];
};
}
struct ResMgr { void Load(Adept::Player* p, const RefStr& name); };   // 0x4b8060
extern ResMgr* g_1277b18;

namespace sr {
struct srPlayerAI : Adept::Player {
  bool b4a8;
  srPlayerAI() : Adept::Player(g_1959ddc) { b4a8 = false; }
  virtual void v0();
};
}

// FUNCTION: 0089eb00
sr::srPlayerAI* CreatePlayerAI(const PlayerIdentifier* pid, sr::srPlayerAI* p) {
  if (p == 0)
    p = new (4) sr::srPlayerAI;
  const Id8* ip = pid;
  p->id = *ip;
  p->b294 = false;
  Entry* e = g_1279074->Find(pid);
  if (e)
    p->f2e0 = e->v;
  else
    p->f2e0 = 0;
  Str_Format(&p->name, L"playerai%I64x", p->id.lo);
  g_1277b18->Load(p, p->name);
  return p;
}
