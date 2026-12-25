// STATUS: MATCH
// DOES: [Network] Returns whether the effects of magic must be sent to a player: enough time has passed and one of the nine records has changed.
struct NetId { int lo; int hi; };
inline bool operator==(const NetId& a, const NetId& b) { return a.lo == b.lo && a.hi == b.hi; }
struct IdHolder : NetId { };
struct IdOwnerPad { char pad_0[0x48]; };
struct IdOwner : IdOwnerPad, IdHolder { };
struct Peer { char pad_0[0x48]; IdOwner owner; };
struct Ctx {
  double time;
  char pad_8[0x48];
  int slot;          // +0x50
  char pad_54[0x4];
  int team;          // +0x58
  char pad_5c[0x18];
  Peer* peer;        // +0x74
};
struct World { char pad_0[0x10d]; bool flag; };
extern World* g_world;                // 0x1279074
extern const double g_sendInterval;   // 0xf56b60
extern float g_rateTable[][12];       // 0x1959768

struct Entry { int v; int pad[8]; };

namespace sr {
struct MagicEffectsUpdate {
  char pad_0[0x9];
  bool owned;              // +0x9
  char pad_a[0x4e];
  NetId id;                // +0x58
  char pad_60[0x4];
  int rateRow;             // +0x64
  char pad_68[0x28];
  double lastSent[8];      // +0x90
  char pad_d0[0x29c - 0xd0];
  Entry entries[9][9];     // +0x29c
  char pad_x[0x2c40 - 0x29c - 81 * 0x24];
  bool flags[8][9];        // +0x2c40
  bool vf0F(Ctx* c, int kind);
};

// FUNCTION: 00982a10
bool MagicEffectsUpdate::vf0F(Ctx* c, int kind) {
  if (owned) {
    IdOwner* o = &c->peer->owner;
    IdHolder* h = o;
    if (id == *h)
      return false;
  }
  int slot = c->slot;
  if (c->time - lastSent[slot] - g_rateTable[rateRow][kind] > g_sendInterval) {
    if (g_world->flag) {
      for (int i = 0; i < 9; i++)
        if (flags[c->team][i] && entries[slot + 1][i].v)
          return true;
    } else {
      for (int i = 0; i < 9; i++)
        if (flags[c->team][i] && entries[0][i].v)
          return true;
    }
  }
  return false;
}
}
