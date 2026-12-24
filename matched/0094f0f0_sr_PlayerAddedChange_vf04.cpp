// STATUS: MATCH
// DOES: [Network] Carries out a world change: creates the player who joins, or brings back one who had left.
// NAME: sr::PlayerAddedChange::Apply
struct Identifier { __int64 id; };
struct Key { virtual void Format(); char name[0x44]; };
struct PlayerKey : Key, Identifier { PlayerKey(const PlayerKey&); };
struct Moniker : Key, Identifier { Moniker(const Moniker&); };
struct Handle { int value; Handle(int); ~Handle() {} };
struct Info;
struct Entry;

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Player {
  V16(a) V16(b) V16(c) virtual void v30();
  virtual void Update(PlayerKey, int, const wchar_t*, const Info*, Handle, int, const Moniker*, bool*, bool*); // 0xc4
  virtual void Finish(); // 0xc8
  V16(d) V4(e) V4(f)
  virtual void Attach(Entry*); // 0x12c
  char pad_4[0xa0];
  __int64 id;
};
Player* CreateSpecial(const PlayerKey*, const wchar_t*, const Info*, Handle); // 0x8fbd40
Player* CreatePlayer(const PlayerKey*, Moniker, int, const wchar_t*, const Info*, Handle, const Moniker*, bool, int, bool*, bool*); // 0x7c95c0

struct Cache {
  int state[4];
  void Remove(Player*); // 0x480b20
  void Add(Player*); // 0x520070
};
template<class T>
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();   // 0x480c70
  T* Next();      // 0x480de0
  void Release(); // 0x480d20
};
struct Game {
  char pad_0[0x9c];
  Cache active, queued, pending;
  char pad_cc[0x10d - 0xcc];
  bool reuse;
  char pad_10e[0x18c - 0x10e];
  Cache entries;
  Player* FindQueued(const PlayerKey*);
  Player* FindPending(const PlayerKey*);
  void Changed();
};
extern Game* g_Game;

struct Info { unsigned lo, hi; };

namespace sr {
struct PlayerAddedChange {
  char pad_0[0x10];
  PlayerKey key;
  Moniker owner, connection;
  int type;
  int handle;
  bool special;
  bool pending;
  bool flags[9];
  bool options[10];
  wchar_t name[33];
  Info info;
  void vf04();
};

// FUNCTION: 0094f0f0
void PlayerAddedChange::vf04()
{
  Game* g = g_Game;
  Player* p;
  if (!g->reuse) {
    if (special) {
      p = CreateSpecial(&key, name, &info, Handle(handle));
    } else {
      CacheIter<Player> it(&g->pending);
      it.Reset();
      for (p = it.Next(); p; p = it.Next()) {
        it.Release();
        Moniker* who = &owner;
        Identifier* id = who;
        if (p->id == id->id)
          break;
      }
      if (!p) {
        p = CreatePlayer(&key, owner, type, name, &info, Handle(handle), &connection, pending, 0, flags, options);
      } else if (!pending) {
        g->pending.Remove(p);
        p->Update(key, type, name, &info, Handle(handle), 0, &connection, flags, options);
      }
    }
  } else {
    p = g->FindQueued(&key);
    if (p) {
      g->queued.Remove(p);
    } else {
      p = g->FindPending(&key);
      g->pending.Remove(p);
    }
  }
  if (p) {
    if (!pending) {
      g->active.Add(p);
      g->Changed();
      CacheIter<Entry> it(&g->entries);
      it.Reset();
      for (Entry* e = it.Next(); e; e = it.Next()) {
        it.Release();
        p->Attach(e);
      }
      p->Finish();
    } else {
      g->pending.Add(p);
    }
  }
}
}
