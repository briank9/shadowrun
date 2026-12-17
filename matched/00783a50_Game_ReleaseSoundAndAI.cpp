// STATUS: 99.2% expected+it in one align(8) Locals struct fixed slot order; left: Team(side) temp and Find esp-save sit at +0x2c instead of sharing the expected slot, Pair high loaded into eax not edx
void Net_LockEnter();
void Network_CheckLockHoldTime();
struct LockGuard {
  LockGuard() { Net_LockEnter(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Team {
  int value;
  Team(int);
};

struct Pair {
  unsigned low, high;
  Pair() {}
  Pair& operator=(const Pair& p) {
    unsigned l = p.low;
    unsigned h = p.high;
    low = l;
    high = h;
    return *this;
  }
  Pair(const Pair& p) : low(p.low), high(p.high) {}
  bool operator!=(const Pair&) const;
};

struct IdBase { char pad[0x48]; };
struct UserId : IdBase, Pair {};

struct GameUser {
  char pad[0x58];
  UserId user;
  char padA8[0x18c - 0xa8];
  int team;
  char pad190[0x1d4 - 0x190];
  int race;
};

struct RaceId {
  virtual void Format();
  char name[0x40];
  int index;
};

struct Race {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual void vf09();
  virtual void vf10();
  virtual void vf11();
  virtual void vf12();
  virtual void vf13();
  virtual Pair ForTeam(const Team&);
};

struct RaceList {
  Race* Get(int);
  RaceId Find(Pair);
};

struct Player {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual void vf09();
  virtual void vf10();
  virtual void vf11();
  virtual void vf12();
  virtual void vf13();
  virtual void vf14();
  virtual void vf15();
  virtual void vf16();
  virtual void vf17();
  virtual void vf18();
  virtual void vf19();
  virtual void vf20();
  virtual void vf21();
  virtual void vf22();
  virtual void vf23();
  virtual void vf24();
  virtual void vf25();
  virtual void vf26();
  virtual void vf27();
  virtual void vf28();
  virtual void vf29();
  virtual void vf30();
  virtual void vf31();
  virtual void vf32();
  virtual void vf33();
  virtual void vf34();
  virtual void vf35();
  virtual void vf36();
  virtual void vf37();
  virtual void vf38();
  virtual void vf39();
  virtual void vf40();
  virtual void vf41();
  virtual void vf42();
  virtual void vf43();
  virtual void vf44();
  virtual void vf45();
  virtual void vf46();
  virtual void vf47();
  virtual const Pair& GetRace();
  char pad4[0xa8 - 4];
  Pair user;
  char padB0[0x128 - 0xb0];
  Team team;
  Team GetTeam() const { return team; }
};

struct Cache { int fields[3]; };
struct CacheIter {
  Cache* cache;
  void* current;
  CacheIter(Cache*);
  CacheIter() {}
  Player* FindNext();
  void Advance();
};
struct PlayerList {
  char pad[0xbc];
  Cache cache;
};

inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(8)) Locals { Pair expected; CacheIter it; };
struct Message;
struct NetManager {
  bool IsActive();
  void Send(Message*);
};

extern NetManager g_manager;
extern RaceList* g_races;
extern PlayerList* g_players;
Message* Net_CreateUserIdentifier(UserId*, const RaceId*);

// FUNCTION: 00783a50
void Game_ReleaseSoundAndAI(GameUser* user) {
  Team team(0xff);
  LockGuard lock;
  if (!g_manager.IsActive())
    return;
  PlayerList* players = g_players;
  if (!players)
    return;
  RaceList* races = g_races;
  if (!races)
    return;
  int race = user->race;
  if (race == (int)0x80000000)
    return;
  int side = user->team;
  if (side == (int)0x80000000 || (side != 0 && side != 1))
    return;

  team = Team(side);
  Locals l;
  l.expected = races->Get(race)->ForTeam(team);
  new (&l.it) CacheIter(&players->cache);
  Pair& expected = l.expected;
  CacheIter& it = l.it;
  while (Player* player = it.FindNext()) {
    it.Advance();
    UserId* uid = &user->user;
    Pair* key = uid;
    if (player->user.low == key->low && player->user.high == key->high) {
      if (player->GetRace() != expected && player->GetTeam().value == team.value) {
        RaceList* list = g_races;
        RaceId target = list->Find(player->GetRace());
        player->GetRace();
        g_manager.Send(Net_CreateUserIdentifier(uid, &target));
      }
      break;
    }
  }
}
